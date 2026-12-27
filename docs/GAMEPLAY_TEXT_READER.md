# Subtitle and tutorial narration

How the mod reads subtitles, tutorials and other gameplay text. It has been used live through Episodes 1-5. The original implementation notes are in `EPISODE_1_GROUNDWORK.md`.

## Delivery and narration

Two native ActionScript delivery hooks observe `GFxObject.ActionScriptVoid` and `GFxMoviePlayer.ActionScriptVoid`. Both are fingerprinted per build. Their complete normalized native functions match across the installed disc/updated executables (134 and 170 instructions respectively); isolated mappings accept both detours without executing game functions.

Native inspection of the common argument marshaller verifies FFrame offsets: caller UFunction at `+0x10`, caller object at `+0x14`, bytecode pointer at `+0x18`, and locals at `+0x1c`. The marshaller uses caller property offsets to read those locals. The observer filters the exact shared presentation owner/function names; it does not hook every script execution or scan gameplay objects every frame.

- `BCGFxMovieText.CallStartText` supplies resolved tag, message, and text type. `CallEnd`, `CallEndType`, and `CallClear` invalidate active narration records. Text is captured after the game's localization and subtitle-display checks. This also includes non-subtitle text styles delivered through that same movie.
- `BCGFxUI_Advertise.CallCreate` supplies localized instructions after action-button remapping. Lines remain staged until `CallStart`. The movie's ActionScript `Start` displays the staged lines and then empties its queue (`SetupClear`), so each start announces only the lines created since the previous one; Episode 3's mission tutorial depends on this, since its earlier steps are never cleared by `CallClear` (UnrealScript calls it only when information display is turned off). A start without new lines stays quiet. `CallEnd` and `CallClear` end the lifecycle. Interlude illustration passages follow `interrupt` as well. Literal button glyphs such as `<A>` and `<Y>` become spoken button names before markup cleanup.
- `CallSetBox` only selects a gauge picture (`gauge`, `health`, `burst` or `unlimited`; `BCGFxUI_Advertise.AddAdvertise` set types 8-11) that the movie's `Start` shows beside the step. The step's text still arrives through `CallCreate`, and Episode 3's Burst and Unlimited steps create it before `CallSetBox`, so those created lines are spoken with their button names. Only a box step with no created line falls back to the movie's visible MainMC text, where buttons are drawn as images and cannot be read.

- End credits do not use either movie. `BCGFxUI_Credittitle` only sends `Init`, `Setup`, `Start`, `Update` and `SetPos` to its `EndCredit` movie; the movie pulls each line as a recycled line clip scrolls in at the bottom, calling `ExternalInterface.call("OnGetCreditText", line, column)` for columns 0, 1 and 2 (left, centre, right) in that order. The script-function observer routes `BCGFxUI_Credittitle.OnGetCreditText` (and `BCGFxUI_CredittitleEx.OnGetCreditText`, the DLC override used by Episode 22's `BC-S250_SR_01`, same `(Line, pos)` signature, reading `Credittitle_DLCBIGEXPAND`/`_DLCCOLLABO01`/`_02`), runs it and copies the returned FString from the interpreter's result argument (r5). Parameters `Line +0x0`, `pos +0x4` and `ReturnValue +0x8` were confirmed in live reflection, but the `ReturnValue` local is never written: Flash calls go through the engine's ExternalInterface callback (guest 0x8288db70) into ProcessEvent (0x82260f60), which copies the parameters into fresh locals yet passes the script interpreter `Result = caller's Parms + ReturnValueOffset` (0x82261244). In Episode 15.5's credits the local stayed empty for all 363 requests while the screen (checked by OCR) showed names. The worker joins a line's columns in screen order and speaks it when the right column arrives or another line starts. Logos (`<img>`), empty columns and the few names that were never localized (returned as their key, such as `Credit_VillagerMan00`) are skipped. Credits follow the `subtitles` setting and repeat reads the latest line. The column numbering is an inference from the credit data (Japanese voice actor in column 0, character in 1, English voice actor in 2) and the movie's call order; credits were read live in Episode 15.5 (all 546 requests delivered their text through the result argument). The chapter menu's `OnGetRecordInfo` rank capture uses the same result argument; it had read the empty local, so per-stat ranks were missing until this was fixed.

The shared label adapter now translates those button glyphs according to the recomp's effective Xbox, PlayStation or keyboard prompt display. Keyboard names come from the runtime's own binding-aware prompt export. See `INPUT_PROMPTS.md` for the verified interface and remaining live checks.

Hooks copy bounded UTF-16 data before the original call can release or alter script locals, then publish after the original returns. Strings require consistent counts/capacities and termination; invalid Unicode does not become partial speech. No speech occurs on the game thread. The bounded queue holds 64 events and reports overflow; the worker discards an overflowed batch and stale events rather than narrating incomplete lifecycle state.

The worker deduplicates active tag/text identities, coalesces replacements, and removes dismissed events before handing them to Prism. Configuration-neutral button tokens survive markup cleanup and resolve at narration/repeat time. Identical text can be announced again after its prior lifecycle ends. Movie index validation prevents retained text from surviving object-slot reuse or a detected movie closure. Existing menu decoding and its event source remain separate from these content events, sharing the same speech worker and backend.

## Preferences and speech behavior

Both subtitles and tutorials default to enabled. Existing INI files are preserved; absent gameplay settings use these defaults. The optional settings are:

```ini
[gameplay]
subtitles=1
tutorials=1
interrupt=0
```

`subtitles` covers the MovieText delivery route, including its other screen-text styles. `tutorials` covers Advertise. `interrupt=0` queues gameplay announcements without intentionally cancelling unrelated screen-reader speech. Changing it to 1 permits interruption when a new gameplay announcement is spoken. Cue dismissal never issues a global speech-stop call. The mute command still stops current speech.

Repeat reads the current menu, or the latest active gameplay text when no menu is active. Focus/mute rules apply to gameplay speech. Accepted gameplay announcements are logged as `GAME_TEXT`, and successful backend calls retain the existing `SPEAK` logging.

## Offline checks and known limits

Synthetic tests exercise copied local ownership, UTF-16 and malformed-string handling, subtitle replacement/dismissal/reentry, prepared versus displayed tutorials, glyph preservation, visible-box deduplication, movie identity reuse, preferences, bounded overflow, native hook interception, original return-register behavior, metadata-cache invalidation, capture shutdown, and noninterrupting speech requests. The native adapter test reserves synthetic guest address space and commits only fixture pages; no game files or real speech are used.

Start the mod before entering gameplay: it does not reconstruct an already-running subtitle from history. Localizations other than English have not been tested.

Image-only text is not decoded. Icon-only QTEs use separate typed state/presentation readers described in `EPISODE_1_GROUNDWORK.md`. Interlude illustration passages now use the visible text container and script-owned scene lifecycle through the shared menu readout path; embedded dialogs keep priority. Preloaded `AddText` calls are not narration events. TalkDemo conversation routes remain research candidates. The box fallback depends on native visible text and cannot recover words baked into textures or unsupported glyphs.

Once noninterrupting speech has been handed to an external backend, the mod cannot selectively retract that utterance without risking cancellation of unrelated speech. Rapid dialogue can therefore build a backend speech backlog. Pending mod events are bounded and invalidated, but the mod does not claim to solve backend queue ownership or every pause/skip timing case.

QTE findings, including misleading rotation enum names and request-based simultaneous grouping, are documented in `QTE_INPUT_RESEARCH.md`; their implementation is tracked in `EPISODE_1_GROUNDWORK.md`.

## Talk demo dialogue (Lost Episodes)

The Lost Episodes' dialogue boxes are `BCGFxUI_TalkDemoEx` (`BC-S260_MD_01`, `BC-S270_MD_01`; base
`BCGFxUI_TalkDemo`, both `BCGFxMovieMenu`s, so the menu reader already discovers them). `SetData`
preloads every line through `CallAddText`, which is therefore not a narration trigger. Paging is in
the movie's `TalkDemo.TalkDemoMain` clip: `AddText` pushes `{Text, LeftTag, RightTag, AnimType}` into
`m_data`; the confirm button calls `ChangeText(+1)`, which sets `m_textIdx`, calls `SetInput(false)`
(`m_input`) and plays `text_out`; the next frame's `SetText` writes `m_data[m_textIdx].Text` into
`m_instText.mcInst_Text.text` and calls `SetInput(true)`. After the last line it opens a `BCDialog`.
The reader handles it like an interlude passage: it reads the text under `m_instText`, keyed by
`m_textIdx`, waits while `m_input` is false, and requires the `mcInst_TalkWindow` child to be
visible (`SetVisibleTalkWindow`). The localized lines already name the speaker ("Ryu: ...");
never-localized keys (`TalkDemo_S260 Text1`) are skipped. Decoded from the movie's ActionScript
(`research/lost-episodes/talkdemo-actions.txt`); not yet verified live.

## Interlude descriptions

Every interlude page has a written description of its illustration (`src/interlude_descriptions.h`, 27 interludes, 80 pages), drafted from the extracted pages and checked by a second reviewer. Square reads the description of the page on screen; a page without one says so. It follows the same mute, focus and interrupt rules as other narration.

- The interlude movie (`BCGFxUI_IntervalDrama`) leaves Square (`GAMEPAD_X`) unused: its default input state uses Decide for `ChangeText`, Triangle to toggle the interface and Back for the skip dialog (decoded from the movie's ActionScript).
- The hooks mark an interlude open between its `CallStart` and `CallEnd`/`OnCloseAnimationComplete`. While one is open, `BCPlayerInput.InputCheckTick` watches the button list's row 1 (named `X`) for a press edge and publishes a request.
- The reader takes the interlude from the visible clips: the page counter `m_instPage` ("1/3") and the title under `mcInst_TitleText` ("Episode 1: The Coming of a New Dawn"). The title is matched by its subtitle, letters and digits only, so case and apostrophe styles don't matter.
- Tested in game by the user (2026-12-27): Square reads the description during an interlude, so the input tick keeps running while one is open. Titles in languages other than English will not match and say there is no description.

## CG art gallery

The CG art list (`BCGFxUI_Collection`) shows only thumbnails; the game fills in a character's profile when an entry is opened (`Collection.CollectionDetail_CGArt.SetData`, then `SetText`, decoded from the movie's ActionScript in `research/collection-cg/`). So the list reads the name, lock state and position only, and the open entry reads what it shows: the name, the Race, Sex, Age and Mantra lines (`m_instContent.mcInst_<Field>.mcInst_Text`) and the description, one full-length autosized text field inside its scroll box (`mcInst_Content`). L1 and R1 move to the previous or next entry inside the open view; the entry's `m_activeIdx` keys the readout.

Each picture has a written description (`src/cg_art_descriptions.h`, 31 pictures, generated by `research/collection-cg/gen_header.py`), drafted from the extracted pictures and checked by a second reviewer. Square on an open entry reads it, matched by the shown name. The reader reports an open entry to the hooks (`picture_shown`), so Square presses are only reported while an interlude or an entry is on screen.

Tested in game by the user (2026-12-27). The open view's input handler uses Cancel, L1, R1, up and down, leaving Square free. Names in other languages will not match and say there is no description.
