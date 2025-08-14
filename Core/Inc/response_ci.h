/*
 * response_ci.h
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */

#ifndef INC_RESPONSE_CI_H_
#define INC_RESPONSE_CI_H_

#include <stdarg.h>
#include "string.h"
#include "stdio.h"
#include "stm32f4xx_hal.h"

void response_print(const char *str, ...);

void response_init(UART_HandleTypeDef *huart);
#endif /* INC_RESPONSE_CI_H_ */
