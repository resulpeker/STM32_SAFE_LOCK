/*
 * password_check.h
 *
 *  Created on: Jun 21, 2025
 *      Author: PEKER
 */


#include "password_check.h"
#include "lcd_txt.h"
#include "keypad.h"
#include "myservo.h"
#include "sensors.h"
#include <string.h>

/* Static variables only used in this module */
static char entered_pass[PASSWORD_LENGTH + 1];
static const char correct_pass[] = "1342";
static uint8_t wrong_attempts = 0;

/* Reads password from keypad and validates it */
void check_password(void) {
    lcd_clear();
    lcd_puts(0, 0, (int8_t*)"Enter Password:");
    final_state();

    for (uint8_t i = 0; i < PASSWORD_LENGTH; i++) {
        char key = '\0';
        final_state();
        while (key == '\0') {
            key = read_keypad();
            final_state();
        }
        final_state();
        entered_pass[i] = key;
        lcd_puts(1, i, (int8_t*)"*");
        HAL_Delay(250);
    }
    entered_pass[PASSWORD_LENGTH] = '\0';

    lcd_clear();
    if (strcmp(entered_pass, correct_pass) == 0) {
    	final_state();
        lcd_puts(0, 0, (int8_t*)"Correct Password");
        open_servo();
        wrong_attempts = 0;
    }
    else {
    	//lcd_clear();
        lcd_puts(0, 0, (int8_t*)"Wrong Password");
        HAL_Delay(750);
        final_state();
        wrong_attempts++;

        if (wrong_attempts >= MAX_ATTEMPTS) {
        	final_state();
            lcd_clear();
            lcd_puts(0, 0, (int8_t*)"System Locked");
            HAL_Delay(30000);
            wrong_attempts = 0;
            lcd_clear();
        }
    }
}

/* Optional helpers */
void reset_attempts(void) {
    wrong_attempts = 0;
}
