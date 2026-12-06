#include QMK_KEYBOARD_H

enum dasbob_layers {
  _QWERTY,
  _LOWER,
  _RAISE,
  _FUNCS
};

enum custom_keycodes {
    PASSWORD1 = SAFE_RANGE,
    PASSWORD2,
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_QWERTY] = LAYOUT_split_3x5_3(
                      KC_Q,               KC_W,               KC_E,               KC_R,               KC_T,               KC_Y,               KC_U,               KC_I,               KC_O,               KC_P,
                      KC_A,               KC_S,               KC_D,               KC_F,               KC_G,               KC_H,               KC_J,               KC_K,               KC_L,            KC_SCLN,
                      KC_Z,               KC_X,               KC_C,               KC_V,       LALT_T(KC_B),               KC_N,               KC_M,            KC_COMM,             KC_DOT,    LGUI_T(KC_RGHT),
            LCTL_T(KC_TAB),              MO(1),     LSFT_T(KC_SPC),     LCTL_T(KC_ENT),              MO(2),    RALT_T(KC_BSPC)
    ),

    [_LOWER] = LAYOUT_split_3x5_3(
                 PASSWORD1,            KC_UNDS,              KC_GT,              KC_LT,            KC_RCBR,            KC_NUBS,      LSFT(KC_NUBS),            KC_ASTR,            KC_LPRN,            KC_CAPS,
                 PASSWORD2,            KC_EXLM,            KC_RPRN,            KC_RBRC,            KC_SLSH,            KC_AMPR,            KC_MINS,            KC_LBRC,            KC_RBRC,            KC_QUOT,
                LGUI(KC_V),            KC_PERC,            KC_CIRC,             KC_DLR,            KC_QUES,             KC_GRV,              KC_AT,             KC_EQL,            KC_NUHS,            KC_LSFT,
                     KC_NO,            KC_TRNS,              MO(2),      LSFT(KC_RALT),              MO(3),     RALT_T(KC_DEL)
    ),

    [_RAISE] = LAYOUT_split_3x5_3(
                    KC_ESC,               KC_1,               KC_2,               KC_3,            KC_COMM,            KC_BTN1,            KC_PGDN,            KC_PGUP,       MEH_T(KC_NO),             KC_DEL,
              LSA(KC_DOWN),               KC_4,               KC_5,               KC_6,               KC_0,            KC_LEFT,            KC_DOWN,              KC_UP,            KC_RGHT,            KC_WH_U,
                   KC_LALT,               KC_7,               KC_8,               KC_9,             KC_DOT,            KC_PSCR,             KC_INS,            KC_HOME,             KC_END,            KC_WH_D,
                   KC_TRNS,              MO(3),            KC_TRNS,              KC_NO,            KC_TRNS,              KC_NO
    ),

    [_FUNCS] = LAYOUT_split_3x5_3(
                   KC_SLEP,              KC_NO,              KC_NO,              KC_NO,              KC_NO,              KC_F1,              KC_F2,              KC_F3,              KC_F4,              KC_NO,
                   KC_LSFT,            KC_LCTL,            KC_LGUI,            KC_LALT,        LCA(KC_DEL),              KC_F5,              KC_F6,              KC_F7,              KC_F8,              KC_NO,
                     KC_NO,              KC_NO,              KC_NO,              KC_NO,              KC_NO,              KC_F9,             KC_F10,             KC_F11,             KC_F12,              KC_NO,
                     KC_NO,            KC_TRNS,              KC_NO,              KC_NO,            KC_TRNS,              KC_NO
    ),
};

// #ifdef OLED_ENABLE

// oled_rotation_t oled_init_user(oled_rotation_t rotation) { return OLED_ROTATION_0; }
// bool oled_task_user(void) {
//     if (is_keyboard_master()) {
//         static const char PROGMEM runqmk_logo[] = {0,0,0,0,152,152,152,152,152,152,24,24,24,
//         152,152,24,24,24,152,152,24,24,152,152,24,24,24,152,152,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,127,127,13,13,29,63,103,64,0,63,127,96,96,96,127,63,0,0,127,127,7,12,56,
//         127,127,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,120,252,134,198,198,252,120,0,0,254,254,
//         60,224,224,60,254,254,0,254,254,16,24,124,230,130,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,24,24,25,25,25,25,27,24,24,25,25,24,25,25,24,25,25,24,25,25,24,24,24,24,25,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
//         0,0,0,0,0,0,0,0,0,0};


//         oled_write_raw_P(runqmk_logo, sizeof(runqmk_logo));

//         led_t led_usb_state = host_keyboard_led_state();
//         oled_set_cursor(6, 3);
//         oled_write_P(led_usb_state.num_lock    ? PSTR("NUM") : PSTR(""), false);
//         oled_set_cursor(6, 2);
//         oled_write_P(PSTR("WPM: "), false);
//         oled_write(get_u8_str(get_current_wpm(), '0'), false);
//         oled_set_cursor(6, 0);
//         oled_write_P(PSTR("by GroooveBob"), false);
//             oled_set_cursor(6, 1);
//             oled_write_P(PSTR("Layer: "), false);

//     switch (get_highest_layer(layer_state)) {
//         case _QWERTY:
//         oled_set_cursor(12, 1);
//             oled_write_P(PSTR("Default\n"), false);
//             return false;
//         case _LOWER:
//         oled_set_cursor(12, 1);
//             oled_write_P(PSTR("Lower\n"), false);
//             return false;
//         case _RAISE:
//         oled_set_cursor(12, 1);
//             oled_write_P(PSTR("Raise\n"), false);
//             return false;
//         default:
//             // Or use the write_ln shortcut over adding '\n' to the end of your string
//         oled_set_cursor(6, 1);
//         oled_write_ln_P(PSTR("Undefined"), false);
//     }
//     } else {
//         static const char PROGMEM dasbob_logo[] = {
//         0,  0,  0,  0,  0,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,  0,  0,  0,  0,  0,128,128,128,192,192,192,192,192,192,192,192,192,192,192,128,128,  0,  0,  0,  0,  0,  0,  0,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,  0,  0,  0,  0,  0,128,128,128,128,128,128,128,128,128,128,128,128,128,  0,  0,  0,128,128,128,128,128,192,192,192,192,192,  0,  0,  0,128,128,128,128,128,128,128,128,128,  0,  0,  0,  0,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,128,  0,  0,
//         0,  0,126,127,255,255,255,255,255,255,255,199,247,255,255,255,255,255,255,255,255,127,252,255,255,255,255,255,255,255,255,255, 15,127,255,255,255,255,255,255,255,255,254,248,  0,126,127,255,255,255,255,255,255,255,199,247,255,255,255,255,255,255,255,255,127,126,255,255,255,255,255,255,255,255,239,239,239,239,207,223,223,223,159, 63,  0,  7, 63,255,255,255,255,255,255,255,254, 14,254,255,255,255,255,255,255,255, 63,241,252,254,255,255,255,255,255,255,255, 31,255,255,255,255,255,255,255,255,255,255,128,  0,
//         0,  0,126,255,255,255,255,255,255,255,255,227,255,255,255,255,255,255,255,255,255,  0, 15, 63,127,255,255,255,255,255,255,255,248,255,255,255,255,255,255,255,255,127, 63,  7,  0,126,255,255,255,255,255,255,255,255,227,255,255,255,255,255,255,255,255,255,128,252,253,249,249,251,251,251,251,251,255,255,255,255,255,255,255,255,127, 30,  0,  0,  0,  3, 31,255,255,255,255,255,255,255,255,255,255,255,255,255,255,  7,  0, 63,255,255,255,255,255,255,255,255,255,248,255,255,255,255,255,255,255,255,255,255,255,  0,
//         0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,  0,  0,  0,  0,  0,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  1,  0,
//         };
//         oled_write_raw_P(dasbob_logo, sizeof(dasbob_logo));
//     }
//     return false;
// }
// #endif

// Custom password macros.
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
       
        /* custom keycodes */
        case PASSWORD2:
            if (record->event.pressed) {
                SEND_STRING("PASSWORD2");
            }
            return false;

        case PASSWORD1:
            if (record->event.pressed) {
            SEND_STRING("PASSWORD1");
        }
        return false;
    }

    return true;
}