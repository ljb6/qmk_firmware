// Atreus (promicro) - keymap ljb6
//
// Base em Colemak-DH. Feito para usar com o Windows no layout
// "Estados Unidos-Internacional" (US-International): as teclas ' " ` ~ ^
// funcionam como teclas mortas para acentuar:
//
//   ' + a = á     ~ + a = ã     ^ + e = ê     ` + a = à     ' + c = ç
//
// Para digitar o simbolo sozinho, aperte ele e depois espaco.

#include QMK_KEYBOARD_H

enum layers {
    _BASE,
    _RAISE,
    _LOWER,
};

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     *  q     w     f     p     b        ||      j     l     u     y     ;
     *  a     r     s     t     g        ||      m     n     e     i     o
     *  z     x     c     d     v        ||      k     h     ,     .     /
     * esc   tab  super shift bksp ctrl  || alt space  raise   -     '   enter
     */
    [_BASE] = LAYOUT(
        KC_Q,    KC_W,    KC_F,    KC_P,    KC_B,                      KC_J,    KC_L,    KC_U,    KC_Y,    KC_SCLN,
        KC_A,    KC_R,    KC_S,    KC_T,    KC_G,                      KC_M,    KC_N,    KC_E,    KC_I,    KC_O,
        KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                      KC_K,    KC_H,    KC_COMM, KC_DOT,  KC_SLSH,
        KC_ESC,  KC_TAB,  KC_LGUI, KC_LSFT, KC_BSPC, KC_LCTL, KC_LALT, KC_SPC,  MO(_RAISE), KC_MINS, KC_QUOT, KC_ENT
    ),

    /*
     *  !       @     up     {    }        ||      %     7     8     9    *
     *  #     left   down  right  $        ||      ^     4     5     6    +
     *  [       ]      (     )    &        ||      `     1     2     3    \
     * lower    ~   super shift bksp ctrl  || alt space   ##     .     0    =
     *
     * | = shift + \
     */
    [_RAISE] = LAYOUT(
        KC_EXLM, KC_AT,   KC_UP,   KC_LCBR, KC_RCBR,                   KC_PERC, KC_7,    KC_8,    KC_9,    KC_ASTR,
        KC_HASH, KC_LEFT, KC_DOWN, KC_RGHT, KC_DLR,                    KC_CIRC, KC_4,    KC_5,    KC_6,    KC_PLUS,
        KC_LBRC, KC_RBRC, KC_LPRN, KC_RPRN, KC_AMPR,                   KC_GRV,  KC_1,    KC_2,    KC_3,    KC_BSLS,
        TG(_LOWER), KC_TILD, KC_LGUI, KC_LSFT, KC_BSPC, KC_LCTL, KC_LALT, KC_SPC, KC_TRNS, KC_DOT,  KC_0,    KC_EQL
    ),

    /*
     * insert home   up   end  pgup        ||     up     F7    F8    F9   F10
     *  del   left  down right pgdn        ||    down    F4    F5    F6   F11
     *  mute  vol+  prev  next reset       ||    caps    F1    F2    F3   F12
     *  play  vol-  super shift bksp ctrl  || alt space  base  prtsc scroll pause
     */
    [_LOWER] = LAYOUT(
        KC_INS,  KC_HOME, KC_UP,   KC_END,  KC_PGUP,                   KC_UP,   KC_F7,   KC_F8,   KC_F9,   KC_F10,
        KC_DEL,  KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN,                   KC_DOWN, KC_F4,   KC_F5,   KC_F6,   KC_F11,
        KC_MUTE, KC_VOLU, KC_MPRV, KC_MNXT, QK_BOOT,                   KC_CAPS, KC_F1,   KC_F2,   KC_F3,   KC_F12,
        KC_MPLY, KC_VOLD, KC_LGUI, KC_LSFT, KC_BSPC, KC_LCTL, KC_LALT, KC_SPC,  TO(_BASE), KC_PSCR, KC_SCRL, KC_PAUS
    ),
};
// clang-format on
