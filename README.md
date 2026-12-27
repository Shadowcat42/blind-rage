# Blind Rage

A blind-accessibility mod for **Asura's Wrath**. It speaks menus, subtitles, tutorials, quick-time events and Health/Burst status, and it adds audio guidance for shooting and walking sections.

This is an independent, experimental mod. **You need the PC recompilation and your own copy of the game data; neither is included.** This repository contains only the mod's source, tests, configuration and documentation.

## Status

- **Controller is the primary way to play.** Xbox and PlayStation button names follow the recomp's own button-icon setting.
- **Keyboard and mouse support is still in progress.** Prompts name your bound keys, and most of the game can be played that way, but some prompts still need work. Some actions also don't respond to the keyboard (for example lock-on target switching; see [known issues](#known-issues)).
- All episodes, including the DLC, have been played with the mod.

## Compatibility

Blind Rage targets the **Mark2 2026.11.01.1627 disc and title-update builds** of the [PC recompilation](https://github.com/omar2300/asuras-wrath-pc). The launcher checks the executable, runtime and renderer fingerprints; for the title-update build it also checks the installed `game/default.xexp` patch. Other recomp builds are refused until they've been checked. **The title update is recommended:** all gameplay support was developed and played on it. The disc build passes the same offline checks (identical game data, and every hooked function matches) and its menus read live, but its gameplay support hasn't been played. The disc build only runs in an installation without the title update: once the update is installed, the disc executable loads its patch and crashes at startup, with or without the mod. The recomp's updater can change these files and make the mod incompatible; Blind Rage never updates or replaces them.

You need Windows x64. Start NVDA before the mod to use its voice; otherwise [Prism](https://github.com/ethindp/prism) picks another speech engine.

## Install and run

1. Put the PC version's `AsurasWrath.exe` in a folder of its own, and extract the Blind Rage package into the same folder. It adds `BlindRage.exe` and `mods/accessibility`.
2. Start NVDA, then run **BlindRage.exe**. The recomp's ordinary launcher doesn't load the mod.
3. The first time, BlindRage.exe sets the game up in its console window, using the PC version's own installer. It downloads the program files (about 1.6 GB) and asks for your Xbox 360 disc image, reading out progress as it goes. Then it offers to add the title update or DLC: 1, add the title update; 2, add a DLC package; 3, no. Afterwards the game starts. Run the "Blind Rage setup" shortcut it creates (`BlindRage.exe --setup`) to add the title update or DLC later.

If the game is already installed, steps 1 and 3 are skipped. The PC version's own graphical setup still works, but isn't screen-reader accessible and needs OCR; an issue is open with the recomp.

BlindRage.exe attaches to a recognized game already running from this installation. Otherwise it starts the game: the title-update build when it's installed, otherwise the disc build. To choose explicitly, run `BlindRage.exe --build disc` or `BlindRage.exe --build updated`. The disc build is refused once the title update is installed, because it can't run with the update's patch. `BlindRage.exe --check` reports which build would be used without starting anything.

### Updating

On launch, BlindRage.exe checks whether a newer Blind Rage release is out. If so, a dialog says which version is available and lists what changed since yours, in a text box you can read line by line. Press Enter or choose Update now to install it, or Escape or Skip to carry on with your version. It downloads the release, rejects it unless it matches the release's published checksum, replaces the mod's files and starts the new version. If anything goes wrong, the old files are put back and a message says why. Your settings aren't touched. The check only happens before starting the game, takes a moment, and stays silent when offline or up to date. Set `update_check=0` under `[launcher]` in `accessibility.ini` to turn it off. Builds you make yourself have no version number and never update.

When an option asks to restart the game, the mod restarts it through its own launcher with the same build and arguments, so narration continues.

## Controls

### Controller

| Button | Where | Action |
| --- | --- | --- |
| Back / Select | Gameplay | Read Health, Burst and Unlimited status. Cutscene skipping still works. |
| D-pad Up | Rail shooting, melee rapid fire | Cycle shooting assistance: off, beacons, boosted. The choice is saved. |
| D-pad Up | Melee, outside rapid fire | Turn the melee beacon on or off. The choice is saved. |
| D-pad Left / Right | Rail shooting, melee rapid fire | Previous / next target cluster for the beacon |
| D-pad Down | Melee rapid fire | Switch between projectiles first and enemies first. Saved. |
| Hold L1 | Rail shooting, melee rapid fire | Steer the cursor onto targets; moving the stick takes over |
| Right stick Up / Down | Options, Control Settings | Read the selected control type one button at a time |
| Right stick Left / Right | Episode Menu, Record | Browse difficulty records |
| Right stick Up / Down | Episode Menu, Record | Browse overall rank and individual stats |
| Square / X | Results, Record, episode Play | Repeat the summary, selected record or episode introduction |

### Keyboard shortcuts

These work with any controller or keyboard setup.

| Key | Action |
| --- | --- |
| `` ` `` (backtick) | Repeat the current menu item, cue or latest announcement |
| Ctrl+Alt+F5 | Turn narration on or off |
| H | Read Health, Burst and Unlimited status |
| M | Cycle shooting assistance, or in melee outside rapid fire toggle the melee beacon (D-pad Up) |
| , (comma) / . (period) | Previous / next target cluster (D-pad Left / Right) |
| / (slash) | Switch melee aim priority (D-pad Down) |
| Ctrl+O | Open or close the settings menu (on a controller: click both sticks) |
| F5 | Save a diagnostic dump (see [diagnostics](#diagnostics)) |
| Ctrl+Up / Down / Left / Right | Keyboard right stick: hold during gameplay (camera, lock-on target switching); press in Control Settings and Episode records to browse |

Change shortcuts in the `[hotkeys]` section of `mods/accessibility/accessibility.ini`, for example `status=Ctrl+Alt+F4`. Modifiers are Ctrl, Alt, Shift and Win. Keys include A-Z, 0-9, F1-F24, Numpad0-9 and names such as Space, Enter, PageUp, Comma, Period, Slash or Backtick. `None` turns a shortcut off. Restart the game after editing the file.

Shortcuts are only registered while the game window has focus, so they never affect other programs. While the game has focus, the game itself doesn't receive a key used as a shortcut. If you bind one of these keys in the recomp, change the mod's shortcut. A shortcut another program already holds can't be registered; the log says so.

## What it reads

- **Menus:** the title screen, options and settings rows, episode select, records, results, collections (achievements, art, illustrations, interludes and movies), and confirmations. It reads selections, values, descriptions and unlock requirements, and Control Settings including the Custom key editor.
- **Subtitles and tutorials**, with button names for your current controller or key bindings. Interlude illustration passages and the end credits are read too; during an interlude or in an open CG art gallery entry, Square describes the picture on screen.
- **Quick-time events:** presses, mashes, holds, stick directions, rotations, finishers and counters. Synchronic (timed) prompts get a four-beep count-in whose high fourth beep marks the moment to press.
- **Status:** Health and Burst on request, low-health warnings, "Burst ready" and the Unlimited gauge once an episode allows it.
- **Rail shooting and melee rapid fire:** a beacon on the selected target cluster. Stereo position means left/right, pitch means up/down, and pulses speed up as your aim closes in. You still aim and fire; holding L1 steers the cursor. Boosted mode also widens the game's own lock-on cone (rail shooting) or homing angle (melee rapid fire). See [shooting modes](docs/SHOOTING_BEACONS.md) and [melee aiming](docs/MELEE_AIM.md).
- **Walking sections:** a soft sine-tone beacon toward the nearest area that moves the story on (525 Hz ahead, 440 Hz behind, quicker as you approach, silent during fights). See [walking beacon](docs/WALK_BEACON.md).
- **Look-around scenes** (Episode 10's hot spring): a beacon leads the right stick to each thing the game reacts to, steady once the view is on it, then moves on. See [look-around beacon](docs/LOOK_AROUND.md).
- **Melee fights:** a lower, buzzier square-wave beacon (262 Hz ahead, 220 Hz behind) toward the enemy your attacks will turn to, steady once it's in reach, otherwise toward the nearest enemy, pulsing faster as you close in. D-pad Up (or M) toggles it outside rapid fire. See [melee aiming](docs/MELEE_AIM.md#melee-beacon).

Image-only text and some conversation and interlude routes aren't read yet.

## Settings

Press **Ctrl+O**, or click both sticks on a controller, to open the spoken settings menu. During gameplay the game pauses while it's open. Settings are grouped in categories: speech, tutorials and tips, shooting and aiming, beacons, gameplay assists and volume. Up and down choose a category, and right, Enter or cross opens it. Inside a category, up and down choose a setting, which is read with a short description of what it does, and left and right (or Enter and cross) change it. Escape, circle or Start go back to the category list, and from there close the menu; Ctrl+O or both sticks close it from anywhere. The menu reopens on the category you last used. Changes apply at once and are saved. Settings live in `mods/accessibility/accessibility.ini`. The package doesn't include it: BlindRage.exe creates it on first launch from its built-in [defaults](config/accessibility.ini), which explain each setting, so extracting an update never resets your choices. After an update, BlindRage.exe adds any new settings and removes retired ones, keeping every value you set. Otherwise only the mod's in-game choices change the file (the shooting mode and aim priority). Restart the game after editing it.

| Setting | Default | Meaning |
| --- | --- | --- |
| `subtitles`, `tutorials`, `qtes` | 1 | Read subtitles, tutorials and quick-time events |
| `interrupt` | 0 | 1 lets new gameplay text interrupt the screen reader |
| `qte_interrupt` | 1 | Urgent quick-time prompts may interrupt the screen reader |
| `qte_wording` | verbose | `quick` shortens QTE prompts ("LS right RS left", "Mash L2 R2"); `verbose` spells them out |
| `qte_freeze` | 0 | Pauses the game for this many milliseconds (up to 300) when a new button or stick QTE appears, so its announcement gets a head start; presses during the freeze don't count; 0 is off |
| `lock_names` | 1 | Says the enemy's name when L1 lock-on picks a new target: the first lock, a right-stick switch, or the game's own re-lock after a kill; also names enemies when you switch targets in melee rapid fire; unrecognized enemies are "Enemy" |
| `status_warnings`, `low_health_percent` | 1, 25 | Gauge alerts (low health, Burst ready and other gauge changes) and the low-health threshold |
| `shooting_mode` | beacons | `off`, `beacons` or `boosted` |
| `boost_point_blank`, `boost_max_range` | 2, 3 | Boosted lock-on cone up close and far away, as multiples of the game's own limits; only with `boosted` |
| `boost_homing` | 3 | Boosted melee homing, as a multiple of the game's 2.6-degree homing angle |
| `aim_priority` | projectiles | Melee rapid fire tracks `projectiles` or `enemies` first |
| `mod_tips` | 1 | Fight tips: a short box when an enemy whose fight isn't obvious appears |
| `mod_tutorials` | 1 | The mod's own tutorial boxes, which pause the game; 0 skips them |
| `walk_beacon` | 1 | Walking-section beacon |
| `look_beacon` | 1 | Look-around beacon in scenes where the right stick turns the camera |
| `melee_beacon` | 1 | Melee beacon toward the enemy you'd attack (D-pad Up toggles it in melee) |
| `tracking_strength` | 100 | L1 steering speed as a percentage of the game's cursor speed |
| `audio_cue_volume` | 60 | Volume of the mod's beacons and count-in, 0-100 |
| `shooting_beacon_volume`, `walk_beacon_volume`, `melee_beacon_volume`, `look_beacon_volume`, `fire_warning_volume`, `count_in_volume` | 100 | Each cue's share of that volume, 0-100 |

## Known issues

- **Keyboard:** lock-on target switching didn't respond to the arrow keys or the mouse in testing. The recomp's mouse control (`mnk_mouse`, on by default) means the arrow keys don't act as the right stick; the Ctrl+arrow shortcuts are the mod's replacement. Other keyboard prompts may still be worded wrongly.
- **Episode 5:** counter prompts for incoming missiles can come too late to react to.
- **Control Settings:** browsing with the right stick needs a nearly full tilt.
- **Setup:** Blind Rage's first-time setup has been tested by two players; the PC version's own graphical setup still needs OCR.

## Diagnostics

The log and diagnostic dumps stay on your computer under `userdata/accessibility`. Dumps contain game memory and screen text, so look at them before sharing one. A dump's text file also lists the gameplay state at that moment: your position and facing, the walking beacon's triggers, live enemies, the game's burst guide target, and blocking volumes near the path to the beacon's target. Take one where a beacon leads you somewhere you can't go. Starting the game clears the previous session's log and dumps, so copy anything you want to keep first.

The log records every spoken line (`SPEAK`), plus gameplay markers such as `GAME_TEXT`, `GAME_QTE`, `GAME_STATUS` and `GAMEPLAY_STATS`. When reporting a problem, say what you were doing and what was missing, late, repeated or wrong, and include the log if you can.

## Building from source

```powershell
./bootstrap.ps1
./build.ps1 -Test
./package.ps1
```

`bootstrap.ps1` downloads checksum-pinned LLVM-MinGW, Prism and MinHook. A standalone checkout needs no game files, and CI runs the synthetic tests without game data. `./build.ps1 -Test -NoInstall` skips installing. When the checkout is an installation's `mods/accessibility` folder, the build installs into that installation; close the game first. To install elsewhere, run `./install.ps1 -GameRoot 'D:\Games\AsurasWrath'`.

`./format.ps1` formats the C++ source and tests with the pinned clang-format; `./format.ps1 -Check` only checks. `package.ps1` builds `artifacts/blind-rage-windows-x64.zip` from an explicit file list.

### Releasing

1. Add a section for the new version to [CHANGELOG.md](CHANGELOG.md), headed `## 0.2.0` for example, and commit it.
2. Tag that commit with the version and push the tag:

   ```powershell
   git tag v0.2.0
   git push origin v0.2.0
   ```

The [release workflow](.github/workflows/release.yml) then builds and tests the mod from a clean checkout, packages it, and publishes a GitHub release named after the version, with that changelog section as its notes and `blind-rage-0.2.0-windows-x64.zip` attached. The build carries the tag's version, and the release also gets `latest.txt` (version, size and SHA-256 of the package), which installed copies read to update themselves. It stops without publishing if the changelog has no section for the tag, or if any test fails. Fix the problem, then delete and push the tag again.

Developer notes: [build profiles](docs/BUILD_PROFILES.md), [event-driven menu reader](docs/HOOK_RESEARCH.md), [text narration](docs/GAMEPLAY_TEXT_READER.md), [input prompts](docs/INPUT_PROMPTS.md), [gameplay systems](docs/GAMEPLAY_SYSTEMS.md), [Synchronic timing](docs/SYNCHRONIC_TIMING.md), [lock tracing](docs/LOCK_TRACE.md) and the [roadmap](docs/ROADMAP.md). Earlier research: [gameplay cues](docs/GAMEPLAY_CUE_RESEARCH.md), [QTE input](docs/QTE_INPUT_RESEARCH.md) and [Episode 1 groundwork](docs/EPISODE_1_GROUNDWORK.md).

Contributions should keep new support in the shared readers and the single narration pipeline, and add a synthetic test for each fixed failure. Never include game or recomp code, extracted assets, saves or memory captures.

## Licensing

Blind Rage's original code is licensed under the [GNU General Public License version 3](LICENSE) or later, with an [additional permission](LICENSE-EXCEPTION.txt) under section 7 for running it with Asura's Wrath and its PC recompilation. Dependencies keep their own terms; Prism is under the Mozilla Public License 2.0. See [third-party notices](THIRD_PARTY_NOTICES.md). No rights to Asura's Wrath or its recompilation are granted here.
