/*
 * password_check.h
 *
 *  Created on: Jun 21, 2025
 *      Author: PEKER
 */

#ifndef INC_PASSWORD_CHECK_H_
#define INC_PASSWORD_CHECK_H_

#include "main.h"

/* Constants */
#define PASSWORD_LENGTH 4
#define MAX_ATTEMPTS 3

/* Function declarations */
void check_password(void);
void reset_attempts(void);
uint8_t get_wrong_attempts(void);

#endif /* INC_PASSWORD_CHECK_H_ */
