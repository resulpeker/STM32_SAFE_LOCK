/*
 * keypad.h
 *
 *  Created on: Jun 18, 2025
 *      Author: PEKER
 */

#ifndef INC_KEYPAD_H_
#define INC_KEYPAD_H_

#include "stm32f0xx_hal.h"

#define R1_GPIO_PORT   GPIOB
#define R2_GPIO_PORT   GPIOB
#define R3_GPIO_PORT   GPIOB
#define R4_GPIO_PORT   GPIOB
#define C1_GPIO_PORT   GPIOB
#define C2_GPIO_PORT   GPIOB
#define C3_GPIO_PORT   GPIOB


#define R1_PIN         GPIO_PIN_3
#define R2_PIN         GPIO_PIN_4
#define R3_PIN         GPIO_PIN_5
#define R4_PIN         GPIO_PIN_6
#define C1_PIN         GPIO_PIN_7
#define C2_PIN         GPIO_PIN_8
#define C3_PIN         GPIO_PIN_9

char read_keypad(void);


#endif /* INC_KEYPAD_H_ */
