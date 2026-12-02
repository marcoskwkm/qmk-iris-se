// SPDX-License-Identifier: GPL-2.0-or-later
//
// VIA-enabled keymap for the Keebio Iris SE (reports as Iris Rev. 8, keebio/iris/rev8).
//
// The layout below is the layout VIA resets to. Flashing firmware built on a
// different date resets VIA's stored keymap to this, so keep it in sync with
// your VIA layout (it was generated from iris_rev__8.layout.json).
// Use this file for things VIA can't do (tap dance, combos, custom logic, ...).

#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _LOWER,  // MO(_LOWER): F-keys, arrows, brackets
    _RAISE,  // MO(_RAISE): media, RGB toggle
    _ADJUST, // MO(_ADJUST) from LOWER or RAISE: Unicode symbols + VIA macros M0-M2
    _EXTRA,  // MO(_EXTRA) from ADJUST: more Unicode symbols
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        KC_GRV,         KC_1,           KC_2,           KC_3,           KC_4,           KC_5,                             KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           KC_ESC,
        KC_TAB,         KC_Q,           KC_W,           KC_F,           KC_P,           KC_G,                             KC_J,           KC_L,           KC_U,           KC_Y,           KC_SCLN,        KC_BSLS,
        KC_BSPC,        KC_A,           KC_R,           KC_S,           KC_T,           KC_D,                             KC_H,           KC_N,           KC_E,           KC_I,           KC_O,           KC_QUOT,
        KC_LSFT,        LCTL_T(KC_Z),   LALT_T(KC_X),   KC_C,           KC_V,           KC_B,           KC_HOME,          KC_END,         KC_K,           KC_M,           KC_COMM,        KC_DOT,         KC_SLSH,        KC_RSFT,
                                                        KC_CAPS,        MO(_LOWER),     LGUI_T(KC_ENT),   KC_SPC,         MO(_RAISE),     MO(_ADJUST)
    ),
    [_LOWER] = LAYOUT(
        _______,        KC_F1,          KC_F2,          KC_F3,          KC_F4,          KC_F5,                            KC_F6,          KC_F7,          KC_F8,          KC_F9,          KC_F10,         KC_F11,
        _______,        _______,        _______,        KC_UP,          _______,        _______,                          _______,        _______,        _______,        KC_LBRC,        KC_RBRC,        KC_F12,
        LALT(KC_BSPC),  _______,        KC_LEFT,        KC_DOWN,        KC_RGHT,        _______,                          _______,        _______,        _______,        KC_LPRN,        KC_RPRN,        _______,
        _______,        _______,        _______,        _______,        _______,        _______,        KC_LPRN,          KC_RPRN,        _______,        _______,        _______,        KC_MINS,        KC_EQL,         _______,
                                                        _______,        _______,        _______,          MO(_ADJUST),    _______,        _______
    ),
    [_RAISE] = LAYOUT(
        _______,        _______,        _______,        _______,        _______,        QK_BOOT,                          KC_MPLY,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        RM_HUEU,        RM_NEXT,        RM_VALU,                          KC_VOLU,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        RM_HUED,        RM_PREV,        RM_VALD,                          KC_VOLD,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        _______,        _______,        _______,        KC_LPRN,          _______,        KC_MUTE,        _______,        _______,        _______,        _______,        _______,
                                                        _______,        _______,        MO(_ADJUST),      UG_TOGG,        _______,        _______
    ),
    // Symbols, same positions as layer 3 on the Moonlander (Oryx).
    // MC_0..MC_2 are VIA macros (edit in VIA's Macros tab): M0 ":fire:", M1 ":fearful:", M2 ":mute:".
    [_ADJUST] = LAYOUT(
        UC(0x223D),     _______,        _______,        _______,        _______,        _______,                          _______,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        MC_0,           _______,        _______,                          _______,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        UC(0x2606),     UC(0x25B3),     _______,                          _______,        UC(0x266A),     MC_1,           _______,        _______,        _______,
        MO(_EXTRA),     _______,        UC(0x00D7),     _______,        _______,        _______,        _______,          _______,        _______,        MC_2,           _______,        _______,        _______,        _______,
                                                        _______,        _______,        _______,          _______,        _______,        _______
    ),
    // More symbols, same positions as layer 4 on the Moonlander (hold Shift-position key on _ADJUST).
    [_EXTRA] = LAYOUT(
        _______,        _______,        _______,        _______,        _______,        _______,                          _______,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        _______,        _______,        _______,                          _______,        _______,        _______,        _______,        _______,        _______,
        _______,        _______,        _______,        UC(0x2605),     _______,        _______,                          _______,        _______,        _______,        UC(0x222C),     UC(0x03A9),     _______,
        _______,        _______,        _______,        _______,        _______,        _______,        _______,          _______,        _______,        _______,        _______,        _______,        _______,        _______,
                                                        _______,        _______,        _______,          _______,        _______,        _______
    ),
};

#if defined(ENCODER_MAP_ENABLE)
// 4 encoder positions: 0-1 on the left half, 2-3 on the right half. Also editable in VIA.
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_BASE]   = { ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGDN, KC_PGUP) },
    [_LOWER]  = { ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(KC_HOME, KC_END), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(KC_HOME, KC_END) },
    [_RAISE]  = { ENCODER_CCW_CW(UG_PREV, UG_NEXT), ENCODER_CCW_CW(UG_HUED, UG_HUEU), ENCODER_CCW_CW(UG_SATD, UG_SATU), ENCODER_CCW_CW(UG_VALD, UG_VALU) },
    [_ADJUST] = { ENCODER_CCW_CW(UG_SPDD, UG_SPDU), ENCODER_CCW_CW(KC_UP, KC_DOWN), ENCODER_CCW_CW(KC_LEFT, KC_RGHT), ENCODER_CCW_CW(KC_UP, KC_DOWN) },
    [_EXTRA]  = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
};
#endif
// clang-format on

// Per-key tapping term. Matches by keycode, so it applies to the Enter/Command
// key (LGUI_T(KC_ENT)) wherever it is placed in VIA; all other keys keep TAPPING_TERM.
uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LGUI_T(KC_ENT): // tap: Enter, hold: Command
            return 100;
        default:
            return TAPPING_TERM;
    }
}

// Caps Lock indicator: while Caps Lock is on, light the letter keys (A-Z on the
// base layer, including mod-taps like LCTL_T(KC_Z)) yellow. Other keys keep the
// current RGB effect. Uses the keymap in this file (not VIA's), so both halves
// agree on which keys are letters. RGB lighting must be on for this to show.
//
// Keys whose LED is always off, as {row, col} matrix positions. Remove an entry
// (or the whole list) to turn that key's light back on.
static const uint8_t PROGMEM dark_keys[][2] = {
    {4, 4}, // left thumb, rightmost (Enter/Command)
    {9, 4}, // right thumb, leftmost (Space)
    {4, 5}, // left upper thumb key (Home)
    {9, 5}, // right upper thumb key (End)
};

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    for (uint8_t i = 0; i < ARRAY_SIZE(dark_keys); i++) {
        uint8_t led = g_led_config.matrix_co[pgm_read_byte(&dark_keys[i][0])][pgm_read_byte(&dark_keys[i][1])];
        if (led != NO_LED && led >= led_min && led < led_max) {
            rgb_matrix_set_color(led, 0, 0, 0);
        }
    }
    if (!host_keyboard_led_state().caps_lock) {
        return true;
    }
    RGB rgb = hsv_to_rgb((HSV){43, 255, rgb_matrix_get_val()}); // yellow, at current brightness
    for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
        for (uint8_t col = 0; col < MATRIX_COLS; col++) {
            uint8_t led = g_led_config.matrix_co[row][col];
            if (led == NO_LED || led < led_min || led >= led_max) {
                continue;
            }
            uint16_t keycode = pgm_read_word(&keymaps[_BASE][row][col]);
            if (IS_QK_MOD_TAP(keycode)) {
                keycode = QK_MOD_TAP_GET_TAP_KEYCODE(keycode);
            }
            if (keycode >= KC_A && keycode <= KC_Z) {
                rgb_matrix_set_color(led, rgb.r, rgb.g, rgb.b);
            }
        }
    }
    return true;
}

// Default VIA macros. QMK erases VIA macros whenever VIA's stored data resets
// (e.g. after flashing a build from a different day); this writes them back so
// a fresh flash comes up with the same macros as the keyboard had.
// Keep in sync with "macros" in iris_rev__8.layout.json. Editable in VIA as usual.
static const char default_macros[] = ":fire:\0"    // M0
                                     ":fearful:\0" // M1
                                     ":mute:\0";   // M2

static void set_default_macros(void) {
    dynamic_keymap_macro_set_buffer(0, sizeof(default_macros), (uint8_t *)default_macros);
}

// Case 1: full EEPROM reset (Bootmagic, EE_CLR). QMK resets VIA's data, then calls this.
void eeconfig_init_user(void) {
    set_default_macros();
}

// Case 2: VIA resets its data at startup (e.g. flashing a build from another day).
// via_init_kb runs right before that check; remember the result and write the
// macros once startup is done.
static bool via_data_reset = false;

void via_init_kb(void) {
    via_data_reset = !via_eeprom_is_valid();
}

void keyboard_post_init_user(void) {
    if (via_data_reset) {
        set_default_macros();
    }
}

// Reliable Caps Lock on macOS: macOS ignores Caps Lock presses that are released
// too quickly, so short taps sometimes didn't register. Every press of a Caps Lock
// key (wherever it is in VIA) now sends a tap held for TAP_HOLD_CAPS_DELAY (80ms).
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == KC_CAPS) {
        if (record->event.pressed) {
            tap_code(KC_CAPS);
        }
        return false;
    }
    return true;
}
