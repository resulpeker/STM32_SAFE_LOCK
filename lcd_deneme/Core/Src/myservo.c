/*
 * myservo.c
 *
 *  Created on: Jun 21, 2025
 *      Author: PEKER
 */

#include "myservo.h"
#include "stm32f0xx_hal_tim.h"

extern TIM_HandleTypeDef htim3;

void open_servo(void)
{
	//HAL_TIM_PWM_Start(&htim3,TIM_CHANNEL_1);
	//__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1,50);
	//HAL_Delay(1000);
	__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1,100);
	HAL_Delay(5000);
	__HAL_TIM_SET_COMPARE(&htim3, TIM_CHANNEL_1,50);
}
