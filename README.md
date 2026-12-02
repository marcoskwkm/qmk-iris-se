# Iris SE — QMK userspace

Custom QMK firmware for my Keebio Iris SE, with VIA enabled.

- **Day-to-day key mapping:** done in [VIA](https://usevia.app). It's stored on the keyboard.
- **This repo:** for things VIA can't do (tap dance, combos, key overrides, custom logic, ...).

The board reports itself as **Iris Rev. 8**, so the QMK target is `keebio/iris/rev8`.
The keymap lives in `keyboards/keebio/iris/keymaps/via/`.

## Build

```sh
qmk compile -kb keebio/iris/rev8 -km via   # or: qmk userspace-compile
```

Produces `keebio_iris_rev8_via.uf2` in the repo root (git-ignored).

## Flash

```sh
./flash.sh         # builds, flashes left, asks you to move the cable, flashes right
./flash.sh left    # flash only the half currently plugged in (either half)
```

The script copies the firmware as soon as the half shows up as the `RPI-RP2` drive.
Put each half into flashing mode (it's a split board, so flash **both** halves):

- **Bootmagic** (most reliable): unplug USB, hold the **top-left key** (left half) or the
  **top-right key** (right half), and plug USB into that half. Works on each half on its own.
  This also clears that half's stored settings; the layout, macros and 2u thumb layout
  come back from the firmware defaults (`keymap.c` / `config.h`).
- **Reset button** on the bottom of the half: **double-tap** it (a single press just restarts).
- `QK_BOOT` key (layer 2 + `5`): only works while both halves run the same firmware, since it
  uses keys on both halves. Don't rely on it for the second half.

Keep the cable between the halves connected, and never plug/unplug it while USB is connected.

### VIA data after flashing

Flashing a build from a different day resets VIA's stored data. The firmware restores it:
keymap from `keymap.c`, macros from `default_macros` in `keymap.c`, layout options from
`VIA_EEPROM_LAYOUT_OPTIONS_DEFAULT` in `config.h`. So after changing things in VIA, update
`keymap.c` / `iris_rev__8.layout.json` to match before the next flash.

## One-time machine setup (already done on this Mac)

```sh
brew install qmk/qmk/qmk
brew link --force arm-none-eabi-gcc@8 arm-none-eabi-binutils avr-gcc@8 avr-binutils
qmk setup
qmk config user.overlay_dir="$(realpath .)"
```
