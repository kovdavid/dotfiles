#include "keymap.hpp"
#include "combo.hpp"
#include "key_definitions.hpp"
#include "macro.hpp"

#define LDEFAULT    0
#define LSYM        1
#define LNAV        2
#define LNUM        3
#define LWIN        4

#define CTRL_ESC    DM(MOD_LCTRL, KC_ESCAPE)
#define CTRL_TAB    DM(MOD_LCTRL, KC_TAB)
#define CTRL_BSPC   THDM(MOD_LCTRL, KC_BSPC)
#define LNUM_ENT    THDL(LNUM, KC_ENTER)
#define LNUM_BSPC   THDL(LNUM, KC_BSPC)
#define SHFT_SPC    DM(MOD_RSHIFT, KC_SPACE)
#define LNAV_BSPC   THDL(LNAV, KC_BSPC)
#define LNAV_TAB    THDL(LNAV, KC_TAB)
#define LSYM_SCLN   DSL(LSYM, KC_SEMICOLON)
#define LWIN_SLASH  DSL(LWIN, KC_SLASH)
#define SHFT_INS    LSHIFT(KC_INSERT)

#define CTAB        LCTRL(KC_TAB)
#define CSTAB       LCTRL(KC_TAB) | MOD_LSHIFT

// const KeyCoords combo1[] = { { 1, 2 }, { 1, 3 } }; // Esc
// const KeyCoords combo1[] = { { 1, 3 }, { 1, 6 } }; // Esc
const KeyCoords combo2[]  = { { 0, 6 }, { 0, 7 } };           // Ctrl+A
const KeyCoords combo3[]  = { { 0, 6 }, { 0, 7 }, { 0, 8 } }; // Ctrl+W

const KeyCoords combo4[]  = { { 1, 1 }, { 2, 1 } };           // Left OSM: Gui
const KeyCoords combo5[]  = { { 1, 2 }, { 2, 2 } };           // Left OSM: Ctrl
const KeyCoords combo6[]  = { { 1, 3 }, { 2, 3 } };           // Left OSM: Shift

const KeyCoords combo7[]  = { { 1, 6 }, { 2, 6 } };           // Right OSM: Shift
const KeyCoords combo8[]  = { { 1, 7 }, { 2, 7 } };           // Right OSM: Ctrl
const KeyCoords combo9[]  = { { 1, 8 }, { 2, 8 } };           // Right OSM: Alt

const KeyCoords combo11[] = { { 1, 7 }, { 1, 8 } };           // Del

const KeyCoords combo12[] = { { 2, 1 }, { 2, 3 } };           // OSM: Gui+Shift
const KeyCoords combo13[] = { { 2, 2 }, { 2, 3 } };           // OSM: Ctrl+Shift
const KeyCoords combo14[] = { { 2, 6 }, { 2, 7 } };           // OSM: Ctrl+Shift

const KeyCoords combo15[] = { { 1, 6 }, { 1, 7 } };           // Esc
const KeyCoords combo16[] = { { 0, 0 }, { 0, 1 } };           // Enter
const KeyCoords combo17[] = { { 0, 0 }, { 0, 1 }, { 0, 2 } }; // Tab

const KeyCoords combo18[] = { { 0, 7 }, { 0, 8 }, { 0, 9 } }; // Alt+P
const KeyCoords combo19[] = {
    { 0, 0 },
    { 0, 1 },
    { 0, 2 },
    { 0, 3 },
    { 0, 6 },
    { 0, 7 },
    { 0, 8 },
    { 0, 9 }
}; // BOOTLOADER

Combo combos[] = COMBOS({
    // COMBO(combo1, KC_ESCAPE),
    COMBO(combo2, LCTRL(KC_A)),
    COMBO(combo3, LCTRL(KC_W)),

    COMBO(combo4, OSM(MOD_LGUI)),
    COMBO(combo5, OSM(MOD_LCTRL)),
    COMBO(combo6, OSM(MOD_LSHIFT)),

    COMBO(combo7, OSM(MOD_RSHIFT)),
    COMBO(combo8, OSM(MOD_RCTRL)),
    COMBO(combo9, OSM(MOD_LALT)),

    COMBO(combo11, KC_DELETE),

    COMBO(combo12, OSM(MOD_LGUI | MOD_LSHIFT)),
    COMBO(combo13, OSM(MOD_LCTRL | MOD_LSHIFT)),
    COMBO(combo14, OSM(MOD_RCTRL | MOD_RSHIFT)),

    COMBO_CFG(combo15, KC_ESCAPE, 50, 100),
    COMBO(combo16, KC_ENTER),
    COMBO(combo17, KC_TAB),

    COMBO(combo18, LALT(KC_P)),
    COMBO(combo19, BOOTLOADER)
});

MacroStep m1_steps[] = {
    { MACRO_ACTION_PRESS,   LCTRL(KC_A) },
    { MACRO_ACTION_RELEASE, LCTRL(KC_A) },
    { MACRO_ACTION_PRESS,   KC_MINUS },
    { MACRO_ACTION_RELEASE, KC_MINUS }
};

MacroStep m2_steps[] = {
    { MACRO_ACTION_PRESS,   LCTRL(KC_A) },
    { MACRO_ACTION_RELEASE, LCTRL(KC_A) },
    { MACRO_ACTION_PRESS,   KC_PLUS },
    { MACRO_ACTION_RELEASE, KC_PLUS }
};

MacroStep m3_steps[] = {
    { MACRO_ACTION_PRESS,   LCTRL(KC_A) },
    { MACRO_ACTION_RELEASE, LCTRL(KC_A) },
    { MACRO_ACTION_PRESS,   KC_LABK },
    { MACRO_ACTION_RELEASE, KC_LABK }
};

MacroStep m4_steps[] = {
    { MACRO_ACTION_PRESS,   LCTRL(KC_A) },
    { MACRO_ACTION_RELEASE, LCTRL(KC_A) },
    { MACRO_ACTION_PRESS,   KC_RABK },
    { MACRO_ACTION_RELEASE, KC_RABK }
};

Macro macros[] = MACROS({
    MACRO(m1_steps), // Ctrl+A -
    MACRO(m2_steps), // Ctrl+A +
    MACRO(m3_steps), // Ctrl+A <
    MACRO(m4_steps)  // Ctrl+A >
});

const uint32_t keymap[][KEYBOARD_ROWS][2*KEYBOARD_COLS] = KEYMAP({

    /***** Combos
           0        1        2        3        4                        5        6        7        8        9
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
     0 │      Enter     Tab       │        │        │               │        │      Ctrl     Ctrl      Alt       │
       │        │        │        │        │        │               │        │        A        W        P        │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
     1 │        │        │        │        │        │               │        │       Esc      Del       │        │
       │        │        │        │        │        │               │        │        │        │        │        │
       ├────────┼──Gui───┼──Ctrl──┼─Shift──┼────────┤               ├────────┼─Shift──┼──Ctrl──┼──Alt───┼────────┤
     2 │        │        │       C+S       │        │               │        │       C+S       │        │        │
       │        │* G+S  *│        │* G+S  *│        │               │        │        │        │        │        │
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
     3                            │        │        │               │        │        │
                                  │        │        │               │        │        │
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    /***** Layer DEFAULT
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
       │   Q    │   W    │   E    │   R    │   T    │               │   Y    │   U    │   I    │   O    │   P    │
       │        │        │        │        │        │               │        │        │        │        │        │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   A    │   S    │   D    │   F    │   G    │               │   H    │   J    │   K    │   L    │ L SYM  │
       │        │        │        │        │        │               │        │        │        │        │   ;    │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   Z    │   X    │   C    │   V    │   B    │               │   N    │   M    │   ,    │   .    │ L WIN  │
       │        │        │        │        │        │               │        │        │        │        │   /    │
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
                                  │  Ctrl  │ Shift  │               │ L NUM  │ L NAV  │
                                  │  Bspc  │ Space  │               │ Enter  │  Tab   │
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    LAYOUT_4x10(
        KC_Q, KC_W, KC_E, KC_R,      KC_T,        KC_Y,     KC_U,     KC_I,    KC_O,   KC_P,
        KC_A, KC_S, KC_D, KC_F,      KC_G,        KC_H,     KC_J,     KC_K,    KC_L,   LSYM_SCLN,
        KC_Z, KC_X, KC_C, KC_V,      KC_B,        KC_N,     KC_M,     KC_COMM, KC_DOT, LWIN_SLASH,
        XXX,  XXX,  XXX,  CTRL_BSPC, SHFT_SPC,    LNUM_ENT, LNAV_TAB, XXX,     XXX,    XXX
    ),

    /***** Layer SYM
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
       │   !    │   @    │   #    │   $    │   ~    │               │        │   [    │   "    │   ]    │        │
       │        │        │        │        │        │               │        │        │        │        │        │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   %    │   ^    │   &    │   *    │   `    │               │        │   (    │   _    │   )    │*L SYM *│
       │        │        │        │        │        │               │        │        │        │        │*      *│
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   |    │   +    │   =    │   -    │   \    │               │        │   {    │   '    │   }    │        │
       │        │        │        │        │        │               │        │        │        │        │        │
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
                                  │  Ctrl  │ Shift  │               │ L NUM  │ L NAV  │
                                  │  Bspc  │ Space  │               │ Enter  │  Tab   │
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    LAYOUT_4x10(
        KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_TILD,    XXX, KC_LBRC, KC_DQUO, KC_RBRC, XXX,
        KC_PERC, KC_CIRC, KC_AMPR, KC_ASTR, KC_GRV,     XXX, KC_LPRN, KC_UNDS, KC_RPRN, ___,
        KC_PIPE, KC_PLUS, KC_EQL,  KC_MINS, KC_BSLS,    XXX, KC_LCBR, KC_QUOT, KC_RCBR, XXX,
        XXX,     XXX,     XXX,     ___,     ___,        ___, ___,     XXX,     XXX,     XXX
    ),

    /***** Layer NAV
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
       │   F1   │   F2   │   F3   │   F4   │  Vol+  │               │        │  PgUp  │   Up   │  PgDn  │  Ctrl  │
       │        │        │        │        │        │               │        │        │        │        │   ^    │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   F5   │   F6   │   F7   │   F8   │  Vol-  │               │ Shift  │  Left  │  Down  │ Right  │  Ctrl  │
       │        │        │        │        │        │               │  Ins   │        │        │        │  Tab   │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   F9   │  F10   │  F11   │  F12   │  Mute  │               │        │  Home  │  Ins   │  End   │  C+S   │
       │        │        │        │        │        │               │        │        │        │        │  Tab   │
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
                                  │  Ctrl  │ Shift  │               │ L NUM  │*L NAV *│
                                  │  Bspc  │ Space  │               │ Enter  │* Tab  *│
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    LAYOUT_4x10(
        KC_F1, KC_F2,  KC_F3,  KC_F4,  KC_VOLUP,    XXX,      KC_PGUP, KC_UP,   KC_PGDN,  LCTRL(KC_CIRC),
        KC_F5, KC_F6,  KC_F7,  KC_F8,  KC_VOLDN,    SHFT_INS, KC_LEFT, KC_DOWN, KC_RIGHT, CTAB,
        KC_F9, KC_F10, KC_F11, KC_F12, KC_MUTE,     XXX,      KC_HOME, KC_INS,  KC_END,   CSTAB,
        XXX,   XXX,    XXX,    ___,    ___,         ___,      ___,     XXX,     XXX,      XXX
    ),

    /***** Layer NUM
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
       │   :    │   7    │   8    │   9    │   +    │               │  Ctrl  │  Alt   │  Alt   │ Ctrl+A │ Ctrl+A │
       │        │        │        │        │        │               │   =    │   A    │   S    │   -    │   +    │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   0    │   4    │   5    │   6    │   -    │               │  Ctrl  │  Alt   │  Alt   │  Gui   │  Gui   │
       │        │        │        │        │        │               │   -    │   Q    │   W    │  F13   │  F14   │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │   .    │   1    │   2    │   3    │   =    │               │  Ctrl  │  Alt   │  Alt   │ Ctrl+A │ Ctrl+A │
       │        │        │        │        │        │               │   0    │   1    │   2    │   <    │   >    │
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
                                  │  Ctrl  │ Shift  │               │*L NUM *│ L NAV  │
                                  │  Bspc  │ Space  │               │*Enter *│  Tab   │
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    LAYOUT_4x10(
        KC_COLON, KC_7, KC_8, KC_9, KC_PLUS,    LCTRL(KC_EQL),  LALT(KC_A), LALT(KC_S), KC_MACRO1,    KC_MACRO2,
        KC_0,     KC_4, KC_5, KC_6, KC_MINS,    LCTRL(KC_MINS), LALT(KC_Q), LALT(KC_W), LGUI(KC_F13), LGUI(KC_F14),
        KC_DOT,   KC_1, KC_2, KC_3, KC_EQL,     LCTRL(KC_0),    LALT(KC_1), LALT(KC_2), KC_MACRO3,    KC_MACRO4,
        XXX,      XXX,  XXX,  ___,  ___,        XXX,            ___,        ___,        XXX,          XXX
    ),

    /***** Layer WIN
       ┌────────┬────────┬────────┬────────┬────────┐               ┌────────┬────────┬────────┬────────┬────────┐
       │ Shift  │  Gui   │  Gui   │  Gui   │  Gui   │               │        │        │        │        │        │
       │  Ins   │   C    │   V    │   R    │ Space  │               │        │        │        │        │        │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │  Gui   │  Gui   │  Gui   │  Gui   │  Gui   │               │        │        │        │        │        │
       │   1    │   2    │   3    │   4    │  Tab   │               │        │        │        │        │        │
       ├────────┼────────┼────────┼────────┼────────┤               ├────────┼────────┼────────┼────────┼────────┤
       │  Gui   │  Gui   │  Gui   │  Gui   │  Gui   │               │ ScrSvr │        │        │ Shift  │*L WIN *│
       │   F1   │   F2   │   F3   │   F4   │ Enter  │               │        │        │        │        │*  /   *│
       └────────┴────────┴────────┼────────┼────────┤               ├────────┼────────┼────────┴────────┴────────┘
                                  │  Gui   │  Gui   │               │ L NUM  │ L NAV  │
                                  │   Z    │   F    │               │ Enter  │  Tab   │
                                  └────────┴────────┘               └────────┴────────┘
    *****/

    LAYOUT_4x10(
        LSHIFT(KC_INSERT), LGUI(KC_C),  LGUI(KC_V),  LGUI(KC_R),  LGUI(KC_SPACE),    XXX,        XXX, XXX, XXX,        XXX,
        LGUI(KC_1),        LGUI(KC_2),  LGUI(KC_3),  LGUI(KC_4),  LGUI(KC_TAB),      XXX,        XXX, XXX, XXX,        XXX,
        LGUI(KC_F1),       LGUI(KC_F2), LGUI(KC_F3), LGUI(KC_F4), LGUI(KC_ENT),      KC_SCR_SVR, XXX, XXX, MOD_LSHIFT, ___,
        XXX,               XXX,         XXX,         LGUI(KC_Z),  LGUI(KC_F),        ___,        ___, XXX, XXX,        XXX
    )
});
