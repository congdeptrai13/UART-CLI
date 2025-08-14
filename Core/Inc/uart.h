/*
 * uart.h
 *
 *  Created on: Jul 25, 2025
 *      Author: Administrator
 */

#ifndef INC_UART_H_
#define INC_UART_H_
#include "stdint.h"
#include "stm32f4xx_hal.h"
#include "string.h"
#include "get_temperature_ci.h"


void receive_data(uint8_t c);

void uart_handle(void);

void uart_init(void);

#endif /* INC_UART_H_ */
