// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// Number of layers available in VIA (default is 4).
#define DYNAMIC_KEYMAP_LAYER_COUNT 5

// Allow get_tapping_term() in keymap.c to set a tapping term per key.
// TAPPING_TERM (default 200ms) still applies to every other key.
#define TAPPING_TERM_PER_KEY

// Unicode input: macOS (holds Option and types the hex code). Requires the
// "Unicode Hex Input" input source to be active in macOS.
#define UNICODE_SELECTED_MODES UNICODE_MODE_MACOS

// Send the host's LED state (Caps Lock etc.) to the other half, so the Caps Lock
// indicator in keymap.c also lights the letter keys on the half without USB.
#define SPLIT_LED_STATE_ENABLE

// Bootmagic: hold this key while plugging in that half to enter flashing mode.
// Note: this also clears the keyboard's stored settings (VIA layout resets to keymap.c).
// Left half: top-left key (matrix 0,0, the default). Right half: top-right key.
#define BOOTMAGIC_ROW_RIGHT 5
#define BOOTMAGIC_COLUMN_RIGHT 0

// VIA layout options restored after a reset (flash from another day, Bootmagic).
// 0x28 = Left Thumb: 2u key, Right Thumb: 2u key, top encoders off
// (value read from the keyboard after setting it in VIA's Layouts tab).
#define VIA_EEPROM_LAYOUT_OPTIONS_DEFAULT 0x28
