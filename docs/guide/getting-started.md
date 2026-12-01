# Getting started

[User guide](README.md) › Getting started

## What you need

| System | Formats | Notes |
|---|---|---|
| Windows | VST3 | 64-bit. |
| macOS 10.13 or newer | VST3, AU, standalone app | One file for Apple Silicon and Intel. |
| Linux | VST3, LV2, standalone app | 64-bit, built on Ubuntu 22.04. |
| Akai MPC (OS 3.10.1 or newer) | MPC plugin | See [the MPC's README](../../mpc/plugin/README.md). |

DURST is an instrument: it needs MIDI notes from a keyboard, from your DAW's piano roll or from its own arpeggiator.

## Download

Take the newest [release](https://github.com/swtdr34mz-afk/HYDRATE/releases/latest):

- `DURST-<version>-Windows.zip` for Windows
- `DURST-<version>-macOS.pkg` for the Mac: the installer (or the `.tar.gz` / `.zip` to copy the files yourself)
- `DURST-<version>-Linux.tar.gz` for Linux
- `DURST-…-mpc-sdk.zip` for the MPC

## Install

**Windows**

1. Unpack the zip.
2. Copy the folder `DURST.vst3` to `C:\Program Files\Common Files\VST3\`.
3. Start your DAW, or let it scan its plugins again (Cubase: *Studio → VST Plug-in Manager → Update*).

**Mac** (the installer)

1. Double-click `DURST-<version>-macOS.pkg`.
2. The first time, macOS says it cannot check the installer (it is not signed by Apple): open *System Settings →
   Privacy & Security*, choose *Open Anyway* next to the .pkg and enter your password.
3. Follow the steps. Under *Customize* you can leave out the VST3, the AU or the app; you can install for all users
   or only for you. No Terminal step is needed: the installed plugins load as they are.
4. Start your DAW, or let it scan its plugins again. Ableton Live needs *Settings → Plug-Ins → Use VST3 Plug-in
   System Folders* turned on for the VST3.

**Mac** (by hand, from the `.tar.gz`)

1. Unpack the `.tar.gz` (double-click it).
2. Copy `DURST.vst3` to `~/Library/Audio/Plug-Ins/VST3/` and `DURST.component` to
   `~/Library/Audio/Plug-Ins/Components/`. (In the Finder: *Go → Go to Folder…* and paste the path.)
3. Run this once in the Terminal, so that macOS lets your DAW load them:
   ```
   xattr -cr ~/Library/Audio/Plug-Ins/VST3/DURST.vst3 ~/Library/Audio/Plug-Ins/Components/DURST.component
   ```
4. `DURST.app` is the standalone app: put it in *Applications* if you want it.

**Linux**

1. Unpack the `.tar.gz`.
2. Copy `DURST.vst3` to `~/.vst3/` and `DURST.lv2` to `~/.lv2/`.
3. Start your DAW, or let it scan its plugins again. The file `DURST` is the standalone app.

**MPC:** see [the MPC's README](../../mpc/plugin/README.md).

If DURST does not show up, see [Troubleshooting](troubleshooting.md).

## Your first sound

1. In your DAW, make a new **instrument** track and choose DURST (maker: swtdr34mz). In the standalone app, pick
   your audio and MIDI devices under its *Options*.
2. Play a few notes. DURST opens with the first factory patch, **Durst Dawn**.
3. Step through the patches: click **◀** or **▶** in PATCH, or turn the large SELECT encoder beside them
   (drag it up or down, or use the mouse wheel on it). The patch display shows the patch's number, category and
   name.
4. To pick a patch from a list, click **BROWSE**: the patches are sorted by category (Pad, Bass, Lead …), your own
   ones are under *User*.

The first ten patches (001–010) are the showcase: each one has four macros worth turning and reacts to velocity,
aftertouch and the mod wheel.

## Turn the macros

When DURST opens, the large display in CONTROL shows the **HOME** page: the patch's eight macros. Each
macro is one knob that moves several settings at once (for example *Cutoff*, *Wavescan* or *Reverb*).

- Drag one of the eight knobs under the display up or down to turn its macro (the MACROS section at the bottom has
  the same eight).
- The button above each knob switches the macro's button value on or off (what it does depends on the patch).
- A macro that shows `-` has no destination in this patch.

Play with the mod wheel and press harder on the keys (velocity, aftertouch) too: most factory patches use them.

## A short tour

![The panel](../panel.png)

| Where | Section | What it does |
|---|---|---|
| Top, middle | PATCH | Choose, save, init and randomize patches. |
| Top right | SETUP | 8 or 16 voices, ECO or HIGH quality, HOST SYNC, PANIC, LOW SPLIT, voice spread, master volume. |
| Left | MODULES | One button per module, in groups. A click opens that module's pages in the display. |
| Middle | CONTROL | The display with eight knobs: the settings of the module you opened; HOME, VOICE, MACRO ASSIGN, MOD MATRIX. |
| Right | ARP | The arpeggiator's main controls. |
| Bottom left | FILTER | Cutoff, resonance and more for Filter 1 or Filter 2. |
| Bottom right | MACROS | The patch's eight macros with their names and buttons. |

The next chapter, [The panel](panel.md), explains each section. To see one section large, click its name.
