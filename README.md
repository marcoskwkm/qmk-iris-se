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

1. **Back up your VIA layout first:** VIA → *Save + Load* → *Save*. Changing the
   number of layers or some settings can reset the stored layout; reload it with *Load*.
2. Put **each half** into the bootloader (it's a split board, so flash both halves):
   - press `QK_BOOT`: hold layer 2 (`MO(2)`, middle right thumb key) + the `5` key. This reboots
     whichever half the USB cable is plugged into; to flash the other half, plug the cable into it
     and repeat (that half uses its own stored VIA layout, so it needs `QK_BOOT` too), or
   - double-tap the reset button on the PCB.
3. The half shows up as a USB drive named `RPI-RP2`. Copy the `.uf2` onto it; it reboots on its own.

Or let the script do the build and the copying for both halves:

```sh
./flash.sh         # builds, flashes left, asks you to move the cable, flashes right
./flash.sh left    # flash only the half currently plugged in
```

## One-time machine setup (already done on this Mac)

```sh
brew install qmk/qmk/qmk
brew link --force arm-none-eabi-gcc@8 arm-none-eabi-binutils avr-gcc@8 avr-binutils
qmk setup
qmk config user.overlay_dir="$(realpath .)"
```
