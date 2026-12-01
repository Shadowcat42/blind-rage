# Lock-on target names

With `lock_names` on (the default), the mod speaks the enemy's name whenever L1
lock-on holds a new target: the first lock, a right-stick switch, or the game's own
re-lock after the target dies (see "L1 lock-on" in [GAMEPLAY_SYSTEMS.md](GAMEPLAY_SYSTEMS.md)).
It reads the game's state, not the stick: `BCTargetLockControl.LockedActor` with
`bFixLock` set, from the melee capture in `melee_locator.h`. Letting go is silent,
and locking onto the same enemy again speaks again. A lock kept through melee rapid
fire isn't repeated. Each name interrupts speech, so quick switching doesn't queue.

The same setting and table name enemies in melee rapid fire's D-pad target switch ("Doji,
left." instead of "Enemy, left."); projectiles stay "Projectile". Both use one lookup in the
gameplay hooks (`enemy_name`), cached per class.

## Names

The game shows no enemy names during play. The names are the gallery's
(`Collection.int`, `CharacterMenu.CharaPicture*`). The gallery has no link to enemy
classes: its entries point to textures named only `01` to `31` in
`CollectionCG_Illust` and `CollectionCG_Thumbnail`. So each class was matched from
other game data:

| Class | Name | Evidence |
| --- | --- | --- |
| `jzo` | Doji | Its animations play `VOICE_DOJI_Cue` (cues `ZZU_*`) |
| `myo` | Rasho | `VOICE_RASHO_Cue` (`RSH_*`) |
| `nry` | Taison | `VOICE_TAISON_Cue` (`TSN_*`) |
| `hus` | Kagebosh | `VOICE_KAGEBOSH_Cue` (`KBS_*`) |
| `ogs` | Augus | `VOICE_AUGUS_Cue` |
| `ysa` | Yasha | `VOICE_YASHA_Cue` |
| `dus` | Deus | `VOICE_DEUS_Cue`; `dus01` in Episode 16 (`BC-S180_L01_PLY_01`), `dus03` to `dus05` each the only enemy in Episode 17's fights (`BC-S190_L04_PLY_01` to `_03`) |
| `sar` | Gohma Howler | Plays `SE_monkey_*`; gallery: "resemble monkeys" |
| `sai` | Gohma Charger | Plays `SE_rhino_*`; gallery: "resemble rhinoceroses" |
| `zou` | Gohma Crusher | Plays `SE_elephant_*`; gallery: "resemble elephants" |
| `ray` | Gohma Stinger | Plays `SE_fish_*`; Episode 3 (`BC-S020`) has only `sar` and `ray` Gohma, and the wiki lists only Howlers and Stingers there |
| `cbt` | Chakravartin | Gallery `CharaPicture14`; its fights play `SE_chakra_*` sounds (`BC-S250_L02_PLY_03`); also `PDECbt` in Episode 22's rail shooting |
| `BeadCbt` | Orb | The orbs circling Chakravartin (`BCPawn_BeadCbt_Offense`/`_Defense`). The game never names them; "Orb" was the user's choice |
| `kam` | Gohma Squasher | Episode 8 (`BC-S070`) has only `sar` and `kam` Gohma, and the wiki lists Howlers and Squashers there |

Voice and sound links come from AnimSequence notifies in the level packages
(Episodes 9-13 and the episodes named). The wiki is an outside source; the class
lists per episode are from the packages.

A class's name is the lowercase run after `BCPawn_`, so variants such as `sar02`,
`sarPDE` or `jzo03` share it; the class's parents are tried in turn. Classes starting
with a capital are matched by their whole letter run in any case, after an optional
`Enemy_`: `Enemy_Ysa03` (Yasha in Episode 21), `BeadCbt_Offense`, `PDECbt01_01`. Any other enemy
is spoken as "Enemy". Not yet matched: the Glider (probably `min`, an inference
from the Japanese for lionfish), the giant Gohma (Striker, Lasher, Carrier, Vlitra),
Wyzen (his voice set plays from `mhr02` animations, but no pawn class has been
found), and other bosses and vehicles. Each new class locked onto is logged once as
`LOCK_CLASS <class> name=<name>`, and each announcement as `LOCK_NAME <name>`.

Live coverage: Episodes 16 and 17 (all soldier classes named correctly; Deus said
"Enemy" before he was added).
