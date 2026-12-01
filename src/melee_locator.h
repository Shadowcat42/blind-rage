#pragma once
// Melee beacon: in melee sections outside rapid fire, points to the enemy the
// game would attack, or the nearest one when none is in reach.
//
// The game keeps its current target on the controller's BCTargetLockControl
// (BCPlayerController.TargetControl): SetTargetInformation stores LockedActor,
// and bFixLock is set while L1 lock-on holds it. Without a lock,
// UpdateTargetingActor re-picks LockedActor every 0.2 s from enemies within
// LockOnDistance (500) in line of sight, favouring those in front, and attacks
// turn Asura toward it. So an unlocked LockedActor means an enemy in reach. See
// docs/MELEE_AIM.md.
//
// The beacon goes quiet while Asura is in a scripted move: a counter
// (PlayCounterGrab -> DoSpecialMove(21)) or a special attack (StartFinishAttack
// -> PlayAttack(BCATT_FINISHATTACK, 26), whose InitFinishAttack does
// DoSpecialMove(50)). BCPawn.SpecialMove is non-zero during any special move.
#include "lock_names.h"
#include "walk_beacon.h"
namespace a11y {
// Offsets resolved by name at runtime (0 when absent).
struct MeleeFields {
    uint32_t target_control{};         // BCPlayerController.TargetControl
    uint32_t locked_actor{};           // BCTargetLockControl.LockedActor
    uint32_t fix_offset{}, fix_mask{}; // BCTargetLockControl.bFixLock
    uint32_t special_move{};           // BCPawn.SpecialMove (byte)
    uint32_t attack_type{};            // BCPawn.AttackType (byte, EBCAttackType)
    uint32_t cylinder{};               // Actor.CylinderComponent (Pawn's collision)
    uint32_t collision_height{};       // CylinderComponent.CollisionHeight (half height)
};
inline constexpr uint8_t kFinishAttack = 26; // EBCAttackType BCATT_FINISHATTACK
struct MeleeSnapshot {
    AimIdentity controller, pawn, target;
    uint64_t tick{};
    bool active{}, valid{};
    bool locked{};   // Held by L1 lock-on.
    bool reach{};    // The game's own target: attacks turn to it.
    bool busy{};     // In a counter, special attack or other special move.
    bool airborne{}; // The target's feet are well above the player's.
    uint8_t special_move{}, attack_type{};
    float bearing{}, distance{};
    float above{};
    // Side-view 2D battle (the Lost Episodes' Street Fighter fights, PDE mode 6):
    // `lateral` is the target's offset along the camera's right, in units.
    bool side_view{};
    float lateral{};              // Target's feet over the player's, in units (0 when unknown).
    std::string_view target_name; // Spoken name while locked (lock_names.h).
};
// The game's auto-targeting radius (BCPlayerParam.LockOnDistance); also used as
// "in reach" while locked on, where the game keeps the target at any distance.
inline constexpr float kMeleeReach = 500.f, kMeleeBeaconRange = 3000.f;
// Side-view 2D battles are about a fifth of melee's scale: the opponent stayed
// within 150-510 units of the player all fight (Episode Ryu log), and Ryu's AI
// (BC-S260_L01_PLY_01) uses NearDist and GuardDistance 175, FarDist 300. Reach
// is 175 there (an inference: the AI's close range, not the player's attack
// data), and pulses quicken from 600 units in to it.
inline constexpr float kMeleeSideReach = 175.f, kMeleeSideRange = 600.f;
// Feet this far above the player's count as airborne. An inference, not a game
// value: well over a step or slope, well under a jump or a launched enemy.
inline constexpr float kMeleeAirborne = 150.f;
// The bottom of an actor's collision cylinder (its location is the centre), so
// tall and short enemies compare by their feet. False when the fields are unknown.
inline bool melee_feet(const Memory &m, uint32_t actor, const MeleeFields &fields, float z,
                       float &out) {
    auto cylinder = fields.cylinder ? m.u32(actor + fields.cylinder) : 0;
    if (!cylinder || !fields.collision_height)
        return false;
    auto height = std::bit_cast<float>(m.u32(cylinder + fields.collision_height));
    if (!std::isfinite(height) || height < 0 || height > 10000)
        return false;
    out = z - height;
    return true;
}
// Middle pitch of the melee beacon's square wave, an octave below the others.
inline constexpr float kMeleeBeaconPitch = 262.5f;
inline bool live_enemy(const Memory &m, uint32_t other, uint32_t pawn, uint8_t team,
                       const ClassTest &is_class) {
    return other && other != pawn && m.u32(other + 0x20) && int32_t(m.u32(other + 0x2d8)) > 0 &&
           is_class(other, "BCPawn") && m.u8(other + 0x468) != team &&
           !(m.u32(other + 0xac) & 0x50000000);
}
inline MeleeSnapshot capture_melee(const Memory &m, uint32_t pc, uint64_t tick,
                                   const MeleeFields &fields, const ClassTest &is_class) {
    MeleeSnapshot out;
    out.tick = tick;
    out.controller = {pc, m.u32(pc + 0x20)};
    auto pawn = m.u32(pc + 0x5c4);
    out.pawn = {pawn, m.u32(pawn + 0x20)};
    // BCPawn.PDEMode: 1 melee, 6 2D battle (the Lost Episodes' Street Fighter fights,
    // BCPlayerController_2DBattle_Fix), 7 falling battle (Ep21;
    // BCPlayerController_FallingBattle moves on the same plane and only sways the mesh).
    const auto mode = m.u8(pawn + 0x466);
    out.active = aim_context_active(m, out.controller, out.pawn) &&
                 (mode == 1 || mode == 6 || mode == 7) && !melee_rapid_fire(m, pc);
    out.side_view = mode == 6;
    if (!out.active)
        return out;
    auto camera = lock_camera(m, pc);
    LockVector at;
    if (!camera.valid || !lock_vector(m, pawn + 0x54, at))
        return out;
    if (fields.special_move)
        out.special_move = m.u8(pawn + fields.special_move);
    if (fields.attack_type)
        out.attack_type = m.u8(pawn + fields.attack_type);
    out.busy = out.special_move != 0 || out.attack_type == kFinishAttack;
    const auto team = m.u8(pawn + 0x468);
    uint32_t target = 0;
    if (auto control = fields.target_control ? m.u32(pc + fields.target_control) : 0;
        control && fields.locked_actor) {
        auto actor = m.u32(control + fields.locked_actor);
        if (live_enemy(m, actor, pawn, team, is_class)) {
            target = actor;
            out.locked = fields.fix_offset && fields.fix_mask &&
                         (m.u32(control + fields.fix_offset) & fields.fix_mask);
        }
    }
    const bool gameTarget = target != 0;
    LockVector position;
    if (!target) {
        auto world = m.u32(pc + 0xd4);
        float best = std::numeric_limits<float>::infinity();
        unsigned walked = 0;
        for (auto other = world ? m.u32(world + 0x3d8) : 0; other && walked < 1024;
             other = m.u32(other + 0x1e8), ++walked) {
            if (!live_enemy(m, other, pawn, team, is_class) ||
                !lock_vector(m, other + 0x54, position))
                continue;
            auto distance = std::hypot(position.x - at.x, position.y - at.y);
            if (std::isfinite(distance) && distance < best) {
                best = distance;
                target = other;
            }
        }
    }
    out.valid = true;
    if (!target || !lock_vector(m, target + 0x54, position))
        return out;
    auto dx = position.x - at.x, dy = position.y - at.y;
    out.distance = std::hypot(dx, dy);
    if (!std::isfinite(out.distance)) {
        out.distance = 0;
        return out;
    }
    auto bearing =
        (std::atan2(dy, dx) - std::atan2(camera.forward.y, camera.forward.x)) * 57.2957795f;
    while (bearing > 180)
        bearing -= 360;
    while (bearing < -180)
        bearing += 360;
    out.bearing = bearing; // Unreal's world is left-handed: positive is to the right.
    // The camera's right is its forward turned 90 degrees clockwise: (-y, x).
    if (auto f = std::hypot(camera.forward.x, camera.forward.y); f > 1e-4f)
        out.lateral = (dx * -camera.forward.y + dy * camera.forward.x) / f;
    out.target = {target, m.u32(target + 0x20)};
    // In reach: the game's own target, within 500. The game can auto-target far
    // beyond that (Episode 22's Beads at 2000-6800 units), so being its target
    // alone is not reach.
    out.reach = gameTarget && out.distance <= (out.side_view ? kMeleeSideReach : kMeleeReach);
    float feet{}, targetFeet{};
    if (melee_feet(m, pawn, fields, at.z, feet) &&
        melee_feet(m, target, fields, position.z, targetFeet) && std::isfinite(feet) &&
        std::isfinite(targetFeet)) {
        out.above = targetFeet - feet;
        out.airborne = out.above > kMeleeAirborne;
    }
    return out;
}
// Like the walking beacon: stereo for the side, a higher pitch ahead than behind
// (262.5 and 220 Hz with kMeleeBeaconPitch), pulses quickening with distance. It turns
// steady only in reach; out of reach it always pulses. An airborne target raises the
// pitch a step: about 368 Hz ahead and 309 Hz behind.
inline constexpr float kMeleeAirborneRise = .75f, kMeleeSideViewPan = 300.f;
inline BeaconCue melee_cue(const MeleeSnapshot &melee) {
    BeaconCue cue;
    cue.tick = melee.tick;
    if (!melee.active || !melee.valid || !melee.target.pointer || melee.busy)
        return cue;
    cue.active = true;
    cue.pan = std::clamp(melee.bearing / 90.f, -1.f, 1.f);
    static const float behind = std::log2(440.f / 525.f) / .65f;
    cue.elevation =
        (std::abs(melee.bearing) > 90 ? behind : 0.f) + (melee.airborne ? kMeleeAirborneRise : 0.f);
    // Side view: the opponent is always near 90 degrees from the camera's forward,
    // so ahead/behind means nothing. Pan by the side on screen, fully at
    // kMeleeSideViewPan units, and keep only the airborne rise.
    if (melee.side_view) {
        cue.pan = std::clamp(melee.lateral / kMeleeSideViewPan, -1.f, 1.f);
        cue.elevation = melee.airborne ? kMeleeAirborneRise : 0.f;
    }
    // BeaconSynth is continuous at 4 or less and fully pulsed from 8.
    cue.error =
        melee.reach ? 0.f : std::clamp(8.f + melee.distance / kMeleeBeaconRange * 37.f, 8.f, 45.f);
    if (melee.side_view && !melee.reach)
        cue.error = 8.f + std::clamp((melee.distance - kMeleeSideReach) /
                                         (kMeleeSideRange - kMeleeSideReach),
                                     0.f, 1.f) *
                              37.f;
    cue.generation = (uint64_t(melee.target.pointer) << 8) ^ melee.target.index;
    return cue;
}
} // namespace a11y
