#!/usr/bin/env bash
# Build the firmware and flash both halves of the Iris SE (keebio/iris/rev8).
# The firmware is copied automatically as soon as each half enters the
# bootloader (RPI-RP2 drive appears). No manual file copying needed.
#
# Usage: ./flash.sh          # both halves
#        ./flash.sh left     # only the half currently plugged in (either one)
set -euo pipefail

KB=keebio/iris/rev8
KM=via
cd "$(dirname "$0")"

echo "==> Building $KB:$KM"
qmk compile -kb "$KB" -km "$KM"

flash_half() {
    echo
    echo "==> Flashing the $1 half"
    echo "    USB cable must be plugged into the $1 half."
    echo "    Press layer 2 (middle right thumb) + 5, or double-tap the reset button."
    echo "    Waiting for the RPI-RP2 drive..."
    qmk flash -kb "$KB" -km "$KM"
    echo "==> $1 half flashed."
}

if [[ "${1:-both}" == "both" ]]; then
    flash_half left
    echo
    echo "Now unplug USB from the left half and plug it into the RIGHT half"
    echo "(keep the cable between the halves connected)."
    read -r -p "Press Enter when ready... "
    flash_half right
    echo
    echo "Done. Move the USB cable back to the left half."
else
    flash_half "$1"
fi
