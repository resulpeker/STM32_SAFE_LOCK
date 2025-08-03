/*
 * keypad.c
 *
 *  Created on: Jun 18, 2025
 *      Author: PEKER
 */

#include "keypad.h"

char read_keypad(void)
{
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, RESET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)));
		return '1';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, RESET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)));
		return '2';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, RESET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)));
		return '3';
	}
	//****************row2***********************
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, RESET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)));
		return '4';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, RESET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)));
		return '5';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, RESET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)));
		return '6';
	}
	//***************row3***********************
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, RESET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)));
		return '7';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, RESET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)));
		return '8';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, RESET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, SET);
	if(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)));
		return '9';
	}
	//********************row4**********************
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, RESET);
	if(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C1_GPIO_PORT, C1_PIN)));
		return '*';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, RESET);
	if(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C2_GPIO_PORT, C2_PIN)));
		return '0';
	}
	HAL_GPIO_WritePin(R1_GPIO_PORT, R1_PIN, SET);
	HAL_GPIO_WritePin(R2_GPIO_PORT, R2_PIN, SET);
	HAL_GPIO_WritePin(R3_GPIO_PORT, R3_PIN, SET);
	HAL_GPIO_WritePin(R4_GPIO_PORT, R4_PIN, RESET);
	if(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)))
	{
		while(!(HAL_GPIO_ReadPin(C3_GPIO_PORT, C3_PIN)));
		return '#';
	}
	return '\0';
}
