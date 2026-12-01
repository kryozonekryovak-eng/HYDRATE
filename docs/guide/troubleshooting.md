# Troubleshooting

[User guide](README.md) › Troubleshooting

- [DURST does not show up in the DAW](#durst-does-not-show-up-in-the-daw)
- [macOS says the plugin is damaged or cannot be checked](#macos-says-the-plugin-is-damaged-or-cannot-be-checked)
- [Windows Defender or SmartScreen warns about the download](#windows-defender-or-smartscreen-warns-about-the-download)
- [DURST shows up twice](#durst-shows-up-twice)
- [No sound](#no-sound)
- [A note hangs](#a-note-hangs)
- [The arpeggiator or the LFOs have the wrong tempo](#the-arpeggiator-or-the-lfos-have-the-wrong-tempo)
- [High CPU load or crackles](#high-cpu-load-or-crackles)
- [SAVE FAILED](#save-failed)
- [My patches are not in the list](#my-patches-are-not-in-the-list)

## DURST does not show up in the DAW

1. Check the folder. The bundle (`DURST.vst3`, `DURST.component`, `DURST.lv2`) must be directly in the plugin
   folder, not inside another folder from the zip:
   - Windows: `C:\Program Files\Common Files\VST3\DURST.vst3`
   - Mac: `~/Library/Audio/Plug-Ins/VST3/DURST.vst3`, `~/Library/Audio/Plug-Ins/Components/DURST.component`
     (or the same folders in `/Library`)
   - Linux: `~/.vst3/DURST.vst3`, `~/.lv2/DURST.lv2`
2. Let the DAW scan again, or restart it. Some DAWs need it turned on:
   - Ableton Live (Mac): *Settings → Plug-Ins → Use VST3 Plug-in System Folders*.
   - Cubase: *Studio → VST Plug-in Manager → Update*.
   - FL Studio: *Options → Manage plugins → Find installed plugins*.
3. Look for it as an **instrument** (maker swtdr34mz), not as an effect.
4. Logic, GarageBand and MainStage use the AU (`DURST.component`), not the VST3.
5. Mac: see the next section. If the DAW blocked the plugin once, it may list it as failed: rescan it in the DAW's
   plugin manager after the fix.

## macOS says the plugin is damaged or cannot be checked

The easiest way around this: install with `DURST-<version>-macOS.pkg`. Plugins put in place by the installer
carry no quarantine flag, so macOS loads them as they are.

If you copied the plugins by hand: DURST is not signed by Apple. A file downloaded from the internet carries a
quarantine flag, and macOS blocks unsigned plugins with that flag. Remove the flag once, in the Terminal:

```
xattr -cr ~/Library/Audio/Plug-Ins/VST3/DURST.vst3 ~/Library/Audio/Plug-Ins/Components/DURST.component
```

For the standalone app: `xattr -cr /Applications/DURST.app` (or where you put it).

Unpack the `.tar.gz` rather than the `.zip`: some Macs' unzip had lost the plugins' signatures.

## Windows Defender or SmartScreen warns about the download

DURST is not signed with a paid certificate, and Windows warns more often about unsigned files. The Windows zip
holds only the VST3 plugin (no `.exe`), which Defender flags less often. If it still warns, check that the file came
from the project's [releases page](https://github.com/swtdr34mz-afk/HYDRATE/releases) before you allow it.

## DURST shows up twice

There are two copies on the computer, for example one in `~/Library/Audio/Plug-Ins/VST3` and one in
`/Library/Audio/Plug-Ins/VST3` (Mac), or an old one in another VST3 folder (Windows). Delete the one you do not want
and let the DAW scan again.

DURST was called HYDRATE before 2.0.0. If the DAW lists both, delete the old `HYDRATE.vst3` (`HYDRATE.component`,
`HYDRATE.lv2`, `HYDRATE.app`); the Mac installer does this by itself. Your projects load in DURST as before.

## No sound

- Is the track's input set to your MIDI keyboard, and is the track armed or monitored (depending on the DAW)?
- Is MASTER VOLUME turned up?
- Is LOW SPLIT on? The keys below the split play only the bass voice.
- Try another patch, for example 001 *Durst Dawn*: a patch of your own may have a level or a filter at zero.
- Standalone app: check the audio and MIDI devices in its *Options*.

## A note hangs

Press **PANIC** in SETUP. It stops every note. If it happens often, check the sustain pedal setting (VOICE page 3:
Sustain, Sostenuto or Mod Only) and your keyboard's MIDI connection.

## The arpeggiator or the LFOs have the wrong tempo

With **HOST SYNC** on (the default), DURST uses the DAW's tempo. With it off, it uses the arpeggiator's **TEMPO**
knob (or TAP TEMPO). The standalone app has no host tempo: with HOST SYNC on it plays at 120 BPM. Switch HOST SYNC
off there and set TEMPO.

## High CPU load or crackles

In this order:

1. **ECO** instead of HIGH in SETUP (the voices run at the sample rate, not twice it).
2. **8 VOICES** instead of 16.
3. Fewer unison voices: VOICE page 1, Poly instead of Unison, or a lower Density (1–8 voices per note).
4. A larger buffer size in the DAW's audio settings.

## SAVE FAILED

DURST could not write the patch file in either of its folders (see
[Where your patches are](patches.md#where-your-patches-are)).

- Windows: *Controlled folder access* (Windows Security → Ransomware protection) can block programs from the
  Documents folder. Allow your DAW there, or let DURST use the app data folder.
- Check that there is free disk space and that the folder is not read-only.

`SAVE: NO NAME` means the name was empty: type a name.

## My patches are not in the list

- Choose *Reload user patches* at the end of the BROWSE list (after you copied files into the folder yourself).
- The files must end in `.hydrate` and lie directly in the Patches folder, not in a subfolder.
- Two patches with the same name: only the first one shows. Rename one of the files.
- Use **SAVE → Import...** to bring in patches from a zip or another folder.
