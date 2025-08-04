#include QMK_KEYBOARD_H
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>  // Must have this!

enum combo_events {
  CHANGE_LANG,
  PRINT_MSG,
};

const uint16_t PROGMEM change_lang[] = {MO(2), KC_SPC, COMBO_END};
const uint16_t PROGMEM print_msg[] = {MO(2), KC_A, COMBO_END};
combo_t key_combos[] = {
    [CHANGE_LANG] = COMBO_ACTION(change_lang),
	[PRINT_MSG] = COMBO_ACTION(print_msg),
};

void process_combo_event(uint16_t combo_index, bool pressed) {
  switch(combo_index) {
    case CHANGE_LANG:
		if (pressed) {
			tap_code16(LCAG(KC_SPC));
		}
		break;	
	case PRINT_MSG:
      if (pressed) {
        SEND_STRING("example_string");  // NOTE! sends direct key presses
      }
      break;
  }
}