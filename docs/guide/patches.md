# Patches

[User guide](README.md) › Patches

A **patch** is a sound: every setting of the synth, with a name and a category. HYDRATE has 31 factory patches, and
you can save as many of your own as you like.

## Choose a patch

- **◀ ▶** (MAIN SYSTEMS): the previous or the next patch.
- **The patch encoder**: drag it up or down, or use the mouse wheel on it, to step through the patches.
- **BROWSE**: a list by category. Your own patches are under *User*.
- **Your DAW's program list**: HYDRATE's patches are its programs, so a DAW that shows programs lists them too.

The display in MAIN SYSTEMS shows the patch's number, its category and its name.

## The factory patches

| No. | Name | Category | | No. | Name | Category |
|---|---|---|---|---|---|---|
| 001 | Hydra Dawn | Pad | | 017 | Cassette Keys | Keys |
| 002 | Glass Cathedral | Bell | | 018 | Ring Foundry | FX |
| 003 | Abyss Bass | Bass | | 019 | Wooden Gate | Pluck |
| 004 | Neon Cascade | Arp | | 020 | Boutique Bass | Bass |
| 005 | Silk Orchestra | Strings | | 021 | Steiner Scream | Lead |
| 006 | Sync Viper | Lead | | 022 | Eight Pole Dusk | Pad |
| 007 | Vox Machina | Vox | | 023 | Bit Hydra | Bass |
| 008 | Harmonic Tides | Texture | | 024 | Unison Hydra | Lead |
| 009 | Brass Monument | Brass | | 025 | Surf Static | FX |
| 010 | Phase Keys | Keys | | 026 | Squeezed Saw Keys | Keys |
| 011 | Phrase Machine | Arp | | 027 | Sub Mutant | Bass |
| 012 | Step Garden | Seq | | 028 | Cluster Bells | Bell |
| 013 | Deep Water | Drone | | 029 | Hydra Strings | Strings |
| 014 | Bronze Section | Brass | | 030 | Flux Capacitor | FX |
| 015 | Electric Tines | Keys | | 031 | Init Saw | Init |
| 016 | Orland Drawbars | Organ | | | | |

001–010 are the showcase: each has four macros worth turning, reacts to velocity, aftertouch and the mod wheel, and
has its own effects. They all play at the same loudness. 031 *Init Saw* is a plain starting point for your own sound.

## Save a patch

1. Click **SAVE** in MAIN SYSTEMS.
2. Type a name and click **Save** (or press Return). **Cancel** (or Esc) closes the window without saving.
3. The display shows `SAVED: <name>`. The patch is now in BROWSE under *User*, and HYDRATE stays on it.

A patch with the same name as one of yours replaces it. A patch whose category is *Init* is saved as *User*.

If the display shows `SAVE FAILED`, HYDRATE could not write the file. See
[Troubleshooting](troubleshooting.md#save-failed).

## Where your patches are

Each patch is one file, `<name>.hydrate`, in:

| System | Folder |
|---|---|
| Windows | `Documents\HYDRATE\Patches` |
| Mac | `~/Documents/HYDRATE/Patches` |
| Linux | `~/Documents/HYDRATE/Patches` (or your Documents folder's name) |

If HYDRATE cannot write there (on Windows, *Controlled folder access* or OneDrive can block the Documents folder),
it saves to `HYDRATE\Patches` in the app data folder instead (Windows: `%APPDATA%\HYDRATE\Patches`). HYDRATE reads
both folders.

To open the folder: the **Folder** button in the SAVE window, or *Open patch folder* at the end of the BROWSE list.

## Share and import patches

To give a patch to someone, send them its `.hydrate` file (or a `.zip` of several).

To take in patches from someone else:

1. Click **SAVE**, then **Import...**.
2. Pick one or more `.hydrate` files, or a `.zip` of them. Folders inside the zip do not matter; other files in it
   are left out.
3. The patches show up in BROWSE under *User* right away.

An import never replaces a patch you have: the very same file is skipped, and a different file with the same name
is saved as `<name> (2)`.

If you copied `.hydrate` files into the folder yourself, choose *Reload user patches* at the end of the BROWSE list.

## INIT and RANDOM

**INIT** opens a menu:

- *Init the patch*: a plain starting sound.
- *Init &lt;module&gt;*: only the module open in the display goes back to its default settings (not on HOME).

**RANDOM** makes a new sound with each press: waves, Mutants, filters, envelopes, LFOs and four mod-matrix slots, in
musical ranges, checked to be audible and at the level of the factory sounds. Hold **Shift** while you click RANDOM
on a module's page and only that module is randomized (not on HOME, MACRO ASSIGN or MOD MATRIX).

Neither one saves anything: to keep the result, use SAVE.

## What is saved where

| Saved with the **patch** | Saved with the **DAW project** only |
|---|---|
| Every setting you reach in MODULE SELECT, VOICE, MACRO ASSIGN, MOD MATRIX, the ARPEGGIATOR and FILTER CONTROLS | MASTER VOLUME, VOICE SPREAD |
| The patch's name and category | 8 / 16 VOICES, ECO / HIGH, HOST SYNC |
| The Step LFOs' steps | LOW SPLIT and its key |
| | The window's size |

Your DAW project also keeps the current patch with all your changes, even when you have not saved it as a patch.
