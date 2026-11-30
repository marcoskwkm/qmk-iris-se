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
