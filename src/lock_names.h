#pragma once
// Lock-on target names: when L1 lock-on holds a new enemy (the first lock, a
// right-stick switch, or the game's own re-lock after the target dies), the
// enemy's name is spoken. The names are the game's own, from the gallery
// (Collection.int); each class was matched from game data, see
// docs/LOCK_ON_NAMES.md. Classes not listed are spoken as "Enemy".
#include <array>
#include <cstdint>
#include <string_view>
namespace a11y {
struct LockName {
    std::string_view abbreviation, name;
};
inline constexpr std::array<LockName, 12> kLockNames{{
    {"sar", "Gohma Howler"},
    {"ray", "Gohma Stinger"},
    {"sai", "Gohma Charger"},
    {"zou", "Gohma Crusher"},
    {"kam", "Gohma Squasher"},
    {"jzo", "Doji"},
    {"myo", "Rasho"},
    {"nry", "Taison"},
    {"hus", "Kagebosh"},
    {"ogs", "Augus"},
    {"ysa", "Yasha"},
    {"dus", "Deus"},
}};
inline constexpr std::string_view kUnknownLockName = "Enemy";
// The name for one class, such as BCPawn_sar02 or BCPawn_rayPDE: the run of
// lowercase letters after "BCPawn_" names the enemy. Empty for any other class,
// so a caller can try the class's parents.
inline std::string_view lock_class_name(std::string_view cls) {
    constexpr std::string_view prefix = "BCPawn_";
    if (!cls.starts_with(prefix))
        return {};
    cls.remove_prefix(prefix.size());
    size_t length = 0;
    while (length < cls.size() && cls[length] >= 'a' && cls[length] <= 'z')
        ++length;
    for (const auto &entry : kLockNames)
        if (cls.substr(0, length) == entry.abbreviation)
            return entry.name;
    return {};
}
// Decides when to speak: whenever L1 lock-on holds an enemy other than the one
// last announced. Letting go forgets the target, so locking onto it again speaks
// again. While the melee capture is inactive (rapid fire, cutscenes) nothing
// changes, so a lock that survives rapid fire isn't repeated.
class LockAnnouncer {
  public:
    bool update(bool active, bool locked, uint32_t target, uint32_t index) {
        if (!active)
            return false;
        if (!locked || !target) {
            target_ = index_ = 0;
            return false;
        }
        if (target == target_ && index == index_)
            return false;
        target_ = target;
        index_ = index;
        return true;
    }

  private:
    uint32_t target_{}, index_{};
};
} // namespace a11y
