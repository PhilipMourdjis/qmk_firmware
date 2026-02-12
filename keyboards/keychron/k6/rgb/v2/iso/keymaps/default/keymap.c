/*
Copyright 2021 Dimitris Mantzouranis
Copyright 2026 Philip Mourdjis

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/
#include "keymap.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/*
+-------------------------------------------------------------------------+----+
|ESC |  1 |  2 |  3 |  4 |  5 |  6 |  7 |  8 |  9 |  0 |  - |  = | BACKSP | RGB|
+-------------------------------------------------------------------------+----|
| TAB  |  Q |  W |  E |  R |  T |  Y |  U |  I |  O |  P |  [ |  ] |      |HOME|
+-------------------------------------------------------------------  RET +----|
|CAPSLCK |  A |  S |  D |  F |  G |  H |  J |  K |  L |  ; |  ' | # |     |PGUP|
+-------------------------------------------------------------------------+----|
|LSHFT|  \ |  Z |  X |  C |  V |  B |  N |  M |  , |  . |  / | RSHIFT| UP |PGDN|
+-------------------------------------------------------------------------+----|
|LCTRL| LGUI| LALT|             SPACE            |RCTL| FN1| FN2| LFT| DWN| RGT|
+-------------------------------------------------------------------------+----+
*/ 				
  /*  Row:         0         1         2         3         4         5         6         7         8         9         10        11        12        13        14        15        */
  [WIN_BASE] = { {    KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_NO,    RM_NEXT   },
              {    KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_NO,    KC_NO,    KC_HOME   },
              {    KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,  KC_NUHS,  KC_ENT,   KC_NO,    KC_PGUP   },
              {    KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_NO,    KC_RSFT,  KC_UP,    KC_PGDN   },
              {    KC_LCTL,  KC_LGUI,  KC_LALT,  KC_NO,    KC_NO,    KC_NO,    KC_SPC,   KC_NO,    KC_NO,    KC_NO,    KC_RCTL,  MO(WIN_FN1),  MO(FN2),  KC_LEFT,  KC_DOWN,  KC_RGHT   } 
            },

/*
+-------------------------------------------------------------------------+----+
|`GRV| BRD| BRU|TASK|FLXP|    |    |PREV| PLY|MNXT|MUTE|VLDN|VLUP| BTRESET| TOG|
+-------------------------------------------------------------------------+----|
|BTPAIR|BTP1|BTP2|BTP3|    |    |    |    |    |    | INS| DEL| END|      | FLG|
+-------------------------------------------------------------------      +----|
|        |    |    |    |    |    |    |    |    |    |    |    |   |     |    |
+-------------------------------------------------------------------------+----|
|     |    |    |    |    |    |BATT|    |    |SPD-|SPD+|    |       |HUE+|    |
+-------------------------------------------------------------------------+----|
|     |     |     |             SPACE            |RALT|    |    |SAT-|HUE-|SAT+|
+-------------------------------------------------------------------------+----+
*/ 				
  /*  Row:        0         1         2         3         4         5         6         7         8         9         10        11        12        13        14        15        */
  [WIN_FN1] =   { {   KC_GRV,   KC_BRID, KC_BRIU,   KC_TASK,   KC_FLXP,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  BT_RESET,  KC_NO,    RM_TOGG,  },
              {   BT_PAIR,  BT_PROFILE1, BT_PROFILE2, BT_PROFILE3, _______,  _______,  _______,  _______,  _______,  _______,  KC_INS,   KC_DEL,   KC_END,   _______,  KC_NO,    RM_FLGN,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_NO,    _______,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  BT_BATTERY,  _______,  _______,  RM_SPDD,  RM_SPDU,  _______,  KC_NO,    _______,  RM_HUEU,  _______,  },
              {   _______,  _______,  _______,  KC_NO,    KC_NO,    KC_NO,    _______,  KC_NO,    KC_NO,    KC_NO,    KC_RALT,  _______,  _______,  RM_SATD,  RM_HUED,  RM_SATU,  }
            },

/*
+-------------------------------------------------------------------------+----+
|ESC |  1 |  2 |  3 |  4 |  5 |  6 |  7 |  8 |  9 |  0 |  - |  = | BACKSP | RGB|
+-------------------------------------------------------------------------+----|
| TAB  |  Q |  W |  E |  R |  T |  Y |  U |  I |  O |  P |  [ |  ] |      |HOME|
+-------------------------------------------------------------------  RET +----|
|CAPSLCK |  A |  S |  D |  F |  G |  H |  J |  K |  L |  ; |  ' | # |     |PGUP|
+-------------------------------------------------------------------------+----|
|LSHFT|  \ |  Z |  X |  C |  V |  B |  N |  M |  , |  . |  / | RSHIFT| UP |PGDN|
+-------------------------------------------------------------------------+----|
|LCTRL| LALT| LGUI|             SPACE            |RGUI| FN1| FN2| LFT| DWN| RGT|
+-------------------------------------------------------------------------+----+
*/ 				
  /*  Row:         0         1         2         3         4         5         6         7         8         9         10        11        12        13        14        15        */
  [MAC_BASE] = { {    KC_ESC,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,  KC_NO,    RM_NEXT   },
              {    KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_NO,    KC_NO,    KC_HOME   },
              {    KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,  KC_NUHS,  KC_ENT,   KC_NO,    KC_PGUP   },
              {    KC_LSFT,  KC_NUBS,  KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,  KC_NO,    KC_RSFT,  KC_UP,    KC_PGDN   },
              {    KC_LCTL,  KC_LALT,  KC_LGUI,  KC_NO,    KC_NO,    KC_NO,    KC_SPC,   KC_NO,    KC_NO,    KC_NO,    KC_RGUI,  MO(MAC_FN1),  MO(FN2),  KC_LEFT,  KC_DOWN,  KC_RGHT   } 
            },

/*
+-------------------------------------------------------------------------+----+
|`GRV| BRD| BRU|MCTL|LPAD|    |    |PREV| PLY|MNXT|MUTE|VLDN|VLUP| BTRESET| TOG|
+-------------------------------------------------------------------------+----|
|BTPAIR|BTP1|BTP2|BTP3|    |    |    |    |    |    | INS| DEL| END|      | FLG|
+-------------------------------------------------------------------      +----|
|        |    |    |    |    |    |    |    |    |    |    |    |   |     |    |
+-------------------------------------------------------------------------+----|
|     |    |    |    |    |    |BATT|    |    |SPD-|SPD+|    |       |HUE+|    |
+-------------------------------------------------------------------------+----|
|     |     |     |             SPACE            |RALT|    |    |SAT-|HUE-|SAT+|
+-------------------------------------------------------------------------+----+
*/ 				
  /*  Row:        0         1         2         3         4         5         6         7         8         9         10        11        12        13        14        15        */
  [MAC_FN1] = {{  KC_GRV,   KC_BRID,  KC_BRIU,  KC_MCTL,  KC_LPAD,  RM_VALD,  RM_VALU,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  BT_RESET,  KC_NO,    RM_TOGG,  },
              {   BT_PAIR,  BT_PROFILE1, BT_PROFILE2, BT_PROFILE3, _______,  _______,  _______,  _______,  _______,  _______,  KC_INS,   KC_DEL,   KC_END,   _______,  KC_NO,    RM_FLGN,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_NO,    _______,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  BT_BATTERY,  _______,  _______,  RM_SPDD,  RM_SPDU,  _______,  KC_NO,    _______,  RM_HUEU,  _______,  },
              {   _______,  _______,  _______,  KC_NO,    KC_NO,    KC_NO,    _______,  KC_NO,    KC_NO,    KC_NO,    KC_RALT,  _______,  _______,  RM_SATD,  RM_HUED,  RM_SATU,  }
            },

            /*
+-------------------------------------------------------------------------+----+
| ~  | F1 | F2 | F3 | F4 | F5 | F6 | F7 | F8 | F9 | F10| F11| F12|  BOOT  |    |
+-------------------------------------------------------------------------+----|
|      |    |    |    |    |    |    |    |    |    |    |    |    |      |    |
+-------------------------------------------------------------------      +----|
|        |    |    |    |    |    |    |    |    |    |    |    |   |     |    |
+-------------------------------------------------------------------------+----|
|     |    |    |    |    |    |    |    |    |    |    |    |       |    |    |
+-------------------------------------------------------------------------+----|
|     |     |     |             SPACE            |    |    |    |    |    |    |
+-------------------------------------------------------------------------+----+
*/ 				
  /*  Row:        0         1         2         3         4         5         6         7         8         9         10        11        12        13        14        15        */
  [FN2] =   { {   KC_TILD,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   QK_BOOT,  KC_NO,    _______,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_NO,    _______,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_NO,    _______,  },
              {   _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  _______,  KC_NO,    _______,  _______,  _______,  },
              {   _______,  _______,  _______,  KC_NO,    KC_NO,    KC_NO,    _______,  KC_NO,    KC_NO,    KC_NO,    _______,  _______,  _______,  _______,  _______,  _______,  }
            },
};
