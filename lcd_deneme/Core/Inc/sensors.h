/*
 * sensors.h
 *
 *  Created on: Jun 21, 2025
 *      Author: PEKER
 */

#include "main.h"

#define TRIG_PIN GPIO_PIN_9
#define TRIG_PORT GPIOA

void delay(uint32_t us);
void HAL_TIM_IC_CaptureCallback(TIM_HandleTypeDef *htim);
void HCSR04_Read (void);
void final_state(void);
