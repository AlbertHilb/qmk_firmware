/* Copyright 2022 @ Keychron (https://www.keychron.com)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H
#include <mykeymap.h>
#include <print.h>

#define LRS_CAPS LT(LAYERS, KC_CAPS)

#define SHIFT_PRESSED ((get_mods() & MOD_MASK_SHIFT) != 0)
#define CHAR_PAIR(keycode) (key_unicode_map[INDX(keycode)])
#define CHAR(keycode) SHIFT_PRESSED ? CHAR_PAIR(keycode)[1] : CHAR_PAIR(keycode)[0]

// clang-format off
enum layers{
  MAC_BASE,
  MAC_FN,
  WIN_BASE,
  WIN_FN,
  LAYERS,
  GRK,
  CAL,
  BB,
  SPR,
  SUB
};

const uint32_t key_unicode_map[][2] PROGMEM = {
    [INDX(ALPHA)] = {UC_GRK_MIN_ALPHA, NO_CHAR},
    [INDX(BETA)] = {UC_GRK_MIN_BETA, NO_CHAR},
    [INDX(GAMMA)] = {UC_GRK_MIN_GAMMA, UC_GRK_CAP_GAMMA},
    [INDX(DELTA)] = {UC_GRK_MIN_DELTA, UC_GRK_CAP_DELTA},
    [INDX(EPSLN)] = {UC_GRK_MIN_EPSLN, NO_CHAR},
    [INDX(ZETA)] = {UC_GRK_MIN_ZETA, NO_CHAR},
    [INDX(ETA)] = {UC_GRK_MIN_ETA, NO_CHAR},
    [INDX(THETA)] = {UC_GRK_MIN_THETA, UC_GRK_CAP_THETA},
    [INDX(IOTA)] = {UC_GRK_MIN_IOTA, NO_CHAR},
    [INDX(KAPPA)] = {UC_GRK_MIN_KAPPA, NO_CHAR},
    [INDX(LAMBD)] = {UC_GRK_MIN_LAMBD, UC_GRK_CAP_LAMBD},
    [INDX(MU)] = {UC_GRK_MIN_MU, NO_CHAR},
    [INDX(NU)] = {UC_GRK_MIN_NU, NO_CHAR},
    [INDX(XI)] = {UC_GRK_MIN_XI, UC_GRK_CAP_XI},
    [INDX(OMCRN)] = {UC_GRK_MIN_OMCRN, NO_CHAR},
    [INDX(PI)] = {UC_GRK_MIN_PI, UC_GRK_CAP_PI},
    [INDX(RHO)] = {UC_GRK_MIN_RHO, NO_CHAR},
    [INDX(SIGMA)] = {UC_GRK_MIN_SIGMA, UC_GRK_CAP_SIGMA},
    [INDX(TAU)] = {UC_GRK_MIN_TAU, NO_CHAR},
    [INDX(UPSLN)] = {UC_GRK_MIN_UPSLN, NO_CHAR},
    [INDX(PHI)] = {UC_GRK_MIN_PHI, UC_GRK_CAP_PHI},
    [INDX(CHI)] = {UC_GRK_MIN_CHI, NO_CHAR},
    [INDX(PSI)] = {UC_GRK_MIN_PSI, UC_GRK_CAP_PSI},
    [INDX(OMEGA)] = {UC_GRK_MIN_OMEGA, UC_GRK_CAP_OMEGA},

    [INDX(CAL_A)] = {UC_CAL_CAP_A, NO_CHAR},
    [INDX(CAL_B)] = {UC_CAL_CAP_B, NO_CHAR},
    [INDX(CAL_C)] = {UC_CAL_CAP_C, NO_CHAR},
    [INDX(CAL_D)] = {UC_CAL_CAP_D, NO_CHAR},
    [INDX(CAL_E)] = {UC_CAL_CAP_E, NO_CHAR},
    [INDX(CAL_F)] = {UC_CAL_CAP_F, NO_CHAR},
    [INDX(CAL_G)] = {UC_CAL_CAP_G, NO_CHAR},
    [INDX(CAL_H)] = {UC_CAL_CAP_H, NO_CHAR},
    [INDX(CAL_I)] = {UC_CAL_CAP_I, NO_CHAR},
    [INDX(CAL_J)] = {UC_CAL_CAP_J, NO_CHAR},
    [INDX(CAL_K)] = {UC_CAL_CAP_K, NO_CHAR},
    [INDX(CAL_L)] = {UC_CAL_CAP_L, NO_CHAR},
    [INDX(CAL_M)] = {UC_CAL_CAP_M, NO_CHAR},
    [INDX(CAL_N)] = {UC_CAL_CAP_N, NO_CHAR},
    [INDX(CAL_O)] = {UC_CAL_CAP_O, NO_CHAR},
    [INDX(CAL_P)] = {UC_CAL_CAP_P, NO_CHAR},
    [INDX(CAL_Q)] = {UC_CAL_CAP_Q, NO_CHAR},
    [INDX(CAL_R)] = {UC_CAL_CAP_R, NO_CHAR},
    [INDX(CAL_S)] = {UC_CAL_CAP_S, NO_CHAR},
    [INDX(CAL_T)] = {UC_CAL_CAP_T, NO_CHAR},
    [INDX(CAL_U)] = {UC_CAL_CAP_U, NO_CHAR},
    [INDX(CAL_V)] = {UC_CAL_CAP_V, NO_CHAR},
    [INDX(CAL_W)] = {UC_CAL_CAP_W, NO_CHAR},
    [INDX(CAL_X)] = {UC_CAL_CAP_X, NO_CHAR},
    [INDX(CAL_Y)] = {UC_CAL_CAP_Y, NO_CHAR},
    [INDX(CAL_Z)] = {UC_CAL_CAP_Z, NO_CHAR},

    [INDX(BB_A)] = {UC_BB_CAP_A, NO_CHAR},
    [INDX(BB_B)] = {UC_BB_CAP_B, NO_CHAR},
    [INDX(BB_C)] = {UC_BB_CAP_C, NO_CHAR},
    [INDX(BB_D)] = {UC_BB_CAP_D, NO_CHAR},
    [INDX(BB_E)] = {UC_BB_CAP_E, NO_CHAR},
    [INDX(BB_F)] = {UC_BB_CAP_F, NO_CHAR},
    [INDX(BB_G)] = {UC_BB_CAP_G, NO_CHAR},
    [INDX(BB_H)] = {UC_BB_CAP_H, NO_CHAR},
    [INDX(BB_I)] = {UC_BB_CAP_I, NO_CHAR},
    [INDX(BB_J)] = {UC_BB_CAP_J, NO_CHAR},
    [INDX(BB_K)] = {UC_BB_CAP_K, NO_CHAR},
    [INDX(BB_L)] = {UC_BB_CAP_L, NO_CHAR},
    [INDX(BB_M)] = {UC_BB_CAP_M, NO_CHAR},
    [INDX(BB_N)] = {UC_BB_CAP_N, NO_CHAR},
    [INDX(BB_O)] = {UC_BB_CAP_O, NO_CHAR},
    [INDX(BB_P)] = {UC_BB_CAP_P, NO_CHAR},
    [INDX(BB_Q)] = {UC_BB_CAP_Q, NO_CHAR},
    [INDX(BB_R)] = {UC_BB_CAP_R, NO_CHAR},
    [INDX(BB_S)] = {UC_BB_CAP_S, NO_CHAR},
    [INDX(BB_T)] = {UC_BB_CAP_T, NO_CHAR},
    [INDX(BB_U)] = {UC_BB_CAP_U, NO_CHAR},
    [INDX(BB_V)] = {UC_BB_CAP_V, NO_CHAR},
    [INDX(BB_W)] = {UC_BB_CAP_W, NO_CHAR},
    [INDX(BB_X)] = {UC_BB_CAP_X, NO_CHAR},
    [INDX(BB_Y)] = {UC_BB_CAP_Y, NO_CHAR},
    [INDX(BB_Z)] = {UC_BB_CAP_Z, NO_CHAR},

    [INDX(SPR_A)] = {UC_SPR_MIN_A, UC_SPR_CAP_A},
    [INDX(SPR_B)] = {UC_SPR_MIN_B, UC_SPR_CAP_B},
    [INDX(SPR_C)] = {UC_SPR_MIN_C, UC_SPR_CAP_C},
    [INDX(SPR_D)] = {UC_SPR_MIN_D, UC_SPR_CAP_D},
    [INDX(SPR_E)] = {UC_SPR_MIN_E, UC_SPR_CAP_E},
    [INDX(SPR_F)] = {UC_SPR_MIN_F, UC_SPR_CAP_F},
    [INDX(SPR_G)] = {UC_SPR_MIN_G, UC_SPR_CAP_G},
    [INDX(SPR_H)] = {UC_SPR_MIN_H, UC_SPR_CAP_H},
    [INDX(SPR_I)] = {UC_SPR_MIN_I, UC_SPR_CAP_I},
    [INDX(SPR_J)] = {UC_SPR_MIN_J, UC_SPR_CAP_J},
    [INDX(SPR_K)] = {UC_SPR_MIN_K, UC_SPR_CAP_K},
    [INDX(SPR_L)] = {UC_SPR_MIN_L, UC_SPR_CAP_L},
    [INDX(SPR_M)] = {UC_SPR_MIN_M, UC_SPR_CAP_M},
    [INDX(SPR_N)] = {UC_SPR_MIN_N, UC_SPR_CAP_N},
    [INDX(SPR_O)] = {UC_SPR_MIN_O, UC_SPR_CAP_O},
    [INDX(SPR_P)] = {UC_SPR_MIN_P, UC_SPR_CAP_P},
    [INDX(SPR_Q)] = {UC_SPR_MIN_Q, UC_SPR_CAP_Q},
    [INDX(SPR_R)] = {UC_SPR_MIN_R, UC_SPR_CAP_R},
    [INDX(SPR_S)] = {UC_SPR_MIN_S, NO_CHAR},
    [INDX(SPR_T)] = {UC_SPR_MIN_T, UC_SPR_CAP_T},
    [INDX(SPR_U)] = {UC_SPR_MIN_U, UC_SPR_CAP_U},
    [INDX(SPR_V)] = {UC_SPR_MIN_V, UC_SPR_CAP_V},
    [INDX(SPR_W)] = {UC_SPR_MIN_W, UC_SPR_CAP_W},
    [INDX(SPR_X)] = {UC_SPR_MIN_X, NO_CHAR},
    [INDX(SPR_Y)] = {UC_SPR_MIN_Y, NO_CHAR},
    [INDX(SPR_Z)] = {UC_SPR_MIN_Z, NO_CHAR},
    [INDX(SPR_1)] = {UC_SPR_DGT_1, NO_CHAR},
    [INDX(SPR_2)] = {UC_SPR_DGT_2, NO_CHAR},
    [INDX(SPR_3)] = {UC_SPR_DGT_3, NO_CHAR},
    [INDX(SPR_4)] = {UC_SPR_DGT_4, NO_CHAR},
    [INDX(SPR_5)] = {UC_SPR_DGT_5, NO_CHAR},
    [INDX(SPR_6)] = {UC_SPR_DGT_6, NO_CHAR},
    [INDX(SPR_7)] = {UC_SPR_DGT_7, NO_CHAR},
    [INDX(SPR_8)] = {UC_SPR_DGT_8, NO_CHAR},
    [INDX(SPR_9)] = {UC_SPR_DGT_9, UC_SPR_LEFT_PARENTHESIS},
    [INDX(SPR_0)] = {UC_SPR_DGT_0, UC_SPR_RIGHT_PARENTHESIS},
    [INDX(SPR_MINUS)] = {UC_SPR_MINUS, NO_CHAR},
    [INDX(SPR_EQUAL)] = {UC_SPR_EQUAL, UC_SPR_PLUS},

    [INDX(SUB_A)] = {UC_SUB_MIN_A, NO_CHAR},
    [INDX(SUB_E)] = {UC_SUB_MIN_E, NO_CHAR},
    [INDX(SUB_H)] = {UC_SUB_MIN_H, NO_CHAR},
    [INDX(SUB_K)] = {UC_SUB_MIN_K, NO_CHAR},
    [INDX(SUB_L)] = {UC_SUB_MIN_L, NO_CHAR},
    [INDX(SUB_M)] = {UC_SUB_MIN_M, NO_CHAR},
    [INDX(SUB_N)] = {UC_SUB_MIN_N, NO_CHAR},
    [INDX(SUB_O)] = {UC_SUB_MIN_O, NO_CHAR},
    [INDX(SUB_P)] = {UC_SUB_MIN_P, NO_CHAR},
    [INDX(SUB_S)] = {UC_SUB_MIN_S, NO_CHAR},
    [INDX(SUB_T)] = {UC_SUB_MIN_T, NO_CHAR},
    [INDX(SUB_X)] = {UC_SUB_MIN_X, NO_CHAR},
    [INDX(SUB_1)] = {UC_SUB_DGT_1, NO_CHAR},
    [INDX(SUB_2)] = {UC_SUB_DGT_2, NO_CHAR},
    [INDX(SUB_3)] = {UC_SUB_DGT_3, NO_CHAR},
    [INDX(SUB_4)] = {UC_SUB_DGT_4, NO_CHAR},
    [INDX(SUB_5)] = {UC_SUB_DGT_5, NO_CHAR},
    [INDX(SUB_6)] = {UC_SUB_DGT_6, NO_CHAR},
    [INDX(SUB_7)] = {UC_SUB_DGT_7, NO_CHAR},
    [INDX(SUB_8)] = {UC_SUB_DGT_8, NO_CHAR},
    [INDX(SUB_9)] = {UC_SUB_DGT_9, UC_SUB_LEFT_PARENTHESIS},
    [INDX(SUB_0)] = {UC_SUB_DGT_0, UC_SUB_RIGHT_PARENTHESIS},
    [INDX(SUB_MINUS)] = {UC_SUB_MINUS, NO_CHAR},
    [INDX(SUB_EQUAL)] = {UC_SUB_EQUAL, UC_SUB_PLUS},
};

uint8_t magnetic_layer;
uint16_t registered_code;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (magnetic_layer) {
        if (IS_SPR(keycode)) {
            if (record->event.pressed) {
                register_unicode(CHAR(keycode));
            }
            return false;
        } else if (IS_SUB(keycode)) {
            if (record->event.pressed) {
                register_unicode(CHAR(keycode));
            }
            return false;
        } else {
            if (record->event.pressed) {
                layer_off(magnetic_layer);
                magnetic_layer = 0;
                return true;
            }
        }
    } else if (IS_UC(keycode)) {
        if (record->event.pressed) {
            register_unicode(CHAR(keycode));
        }
        return false;
    }

    switch(keycode) {
        case TO_SPR:
            layer_on(SPR);
            magnetic_layer = SPR;
            return false;
        case TO_SUB:
            layer_on(SUB);
            magnetic_layer = SUB;
            return false;
        case PWR_OFF:
            if (record->event.pressed) {
                if (SHIFT_PRESSED) {
                    clear_mods();
                    registered_code = KC_PWR;
                } else {
                    registered_code = KC_SLEP;
                }
                register_code(registered_code);
            } else {
                unregister_code(registered_code);
            }
            return false;
    }

    return true;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[MAC_BASE] = LAYOUT_ansi_84(
     KC_ESC,   KC_BRID,  KC_BRIU,  KC_MCTL,  KC_LNPD,  RGB_VAD,  RGB_VAI,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  KC_SNAP,  KC_DEL,   RGB_MOD,
     KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_PGUP,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_PGDN,
     KC_CAPS,  KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_HOME,
     KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,    KC_END,
     KC_LCTL,  KC_LOPTN, KC_LCMMD,                               KC_SPC,                                 KC_RCMMD,MO(MAC_FN),KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

[MAC_FN] = LAYOUT_ansi_84(
     KC_TRNS,  KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_TRNS,  KC_TRNS,  RGB_TOG,
     KC_TRNS,  BT_HST1,  BT_HST2,  BT_HST3,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     RGB_TOG,  RGB_MOD,  RGB_VAI,  RGB_HUI,  RGB_SAI,  RGB_SPI,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  RGB_RMOD, RGB_VAD,  RGB_HUD,  RGB_SAD,  RGB_SPD,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  BAT_LVL,  NK_TOGG,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[WIN_BASE] = LAYOUT_ansi_84(
     KC_ESC,   KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,    KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,   KC_F12,   KC_PSCR,  KC_DEL,   RGB_MOD,
     KC_GRV,   KC_1,     KC_2,     KC_3,     KC_4,     KC_5,     KC_6,     KC_7,     KC_8,     KC_9,     KC_0,     KC_MINS,  KC_EQL,   KC_BSPC,            KC_PGUP,
     KC_TAB,   KC_Q,     KC_W,     KC_E,     KC_R,     KC_T,     KC_Y,     KC_U,     KC_I,     KC_O,     KC_P,     KC_LBRC,  KC_RBRC,  KC_BSLS,            KC_PGDN,
     LRS_CAPS, KC_A,     KC_S,     KC_D,     KC_F,     KC_G,     KC_H,     KC_J,     KC_K,     KC_L,     KC_SCLN,  KC_QUOT,            KC_ENT,             KC_HOME,
     KC_LSFT,            KC_Z,     KC_X,     KC_C,     KC_V,     KC_B,     KC_N,     KC_M,     KC_COMM,  KC_DOT,   KC_SLSH,            KC_RSFT,  KC_UP,    KC_END,
     KC_LCTL,  KC_LGUI,  KC_LALT,                                KC_SPC,                                 KC_RALT, MO(WIN_FN),KC_RCTL,  KC_LEFT,  KC_DOWN,  KC_RGHT),

[LAYERS] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  TO_SPR,   KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  TO_SUB,   KC_TRNS,  OSL(GRK), KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,  KC_TRNS,  OSL(CAL), KC_TRNS,  OSL(BB),  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[GRK] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  THETA,    OMEGA,    EPSLN,    RHO,      TAU,      UPSLN,    KC_TRNS,  IOTA,     OMCRN,    PI,       KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  ALPHA,    SIGMA,    DELTA,    PHI,      GAMMA,    ETA,      PSI,      KAPPA,    LAMBD,    KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            ZETA,     XI,       CHI,      KC_TRNS,  BETA,     NU,       MU,       KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[CAL] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  CAL_Q,    CAL_W,    CAL_E,    CAL_R,    CAL_T,    CAL_Y,    CAL_U,    CAL_I,    CAL_O,    CAL_P,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  CAL_A,    CAL_S,    CAL_D,    CAL_F,    CAL_G,    CAL_H,    CAL_J,    CAL_K,    CAL_L,    KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            CAL_Z,    CAL_X,    CAL_C,    CAL_V,    CAL_B,    CAL_N,    CAL_M,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[BB] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  BB_Q,     BB_W,     BB_E,     BB_R,     BB_T,     BB_Y,     BB_U,     BB_I,     BB_O,     BB_P,     KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  BB_A,     BB_S,     BB_D,     BB_F,     BB_G,     BB_H,     BB_J,     BB_K,     BB_L,     KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            BB_Z,     BB_X,     BB_C,     BB_V,     BB_B,     BB_N,     BB_M,     KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[SPR] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  SPR_1,    SPR_2,    SPR_3,    SPR_4,    SPR_5,    SPR_6,    SPR_7,    SPR_8,    SPR_9,    SPR_0,    SPR_MINUS,SPR_EQUAL,KC_TRNS,            KC_TRNS,
     KC_TRNS,  SPR_Q,    SPR_W,    SPR_E,    SPR_R,    SPR_T,    SPR_Y,    SPR_U,    SPR_I,    SPR_O,    SPR_P,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  SPR_A,    SPR_S,    SPR_D,    SPR_F,    SPR_G,    SPR_H,    SPR_J,    SPR_K,    SPR_L,    KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            SPR_Z,    SPR_X,    SPR_C,    SPR_V,    SPR_B,    SPR_N,    SPR_M,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[SUB] = LAYOUT_ansi_84(
     KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  SUB_1,    SUB_2,    SUB_3,    SUB_4,    SUB_5,    SUB_6,    SUB_7,    SUB_8,    SUB_9,    SUB_0,    SUB_MINUS,SUB_EQUAL,KC_TRNS,            KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,  SUB_E,    KC_TRNS,  SUB_T,    KC_TRNS,  KC_TRNS,  KC_TRNS,  SUB_O,    SUB_P,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  SUB_A,    SUB_S,    KC_TRNS,  KC_TRNS,  KC_TRNS,  SUB_H,    KC_TRNS,  SUB_K,    SUB_L,    KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,  SUB_X,    KC_TRNS,  KC_TRNS,  KC_TRNS,  SUB_N,    SUB_M,    KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),

[WIN_FN] = LAYOUT_ansi_84(
     KC_TRNS,  KC_BRID,  KC_BRIU,  KC_TASK,  KC_FILE,  RGB_VAD,  RGB_VAI,  KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_MUTE,  KC_VOLD,  KC_VOLU,  KC_TRNS,  KC_TRNS,  RGB_TOG,
     KC_TRNS,  BT_HST1,  BT_HST2,  BT_HST3,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     RGB_TOG,  RGB_MOD,  RGB_VAI,  RGB_HUI,  RGB_SAI,  RGB_SPI,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,
     KC_TRNS,  RGB_RMOD, RGB_VAD,  RGB_HUD,  RGB_SAD,  RGB_SPD,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,            KC_TRNS,
     KC_TRNS,            KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  BAT_LVL,  NK_TOGG,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,            KC_TRNS,  KC_TRNS,  PWR_OFF,
     KC_TRNS,  KC_TRNS,  KC_TRNS,                                KC_TRNS,                                KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS),
};
