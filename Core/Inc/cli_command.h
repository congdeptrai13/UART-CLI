/*
 * cli_command.h
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */

#ifndef INC_CLI_COMMAND_H_
#define INC_CLI_COMMAND_H_
#include "cli_command.h"
#include "stm32f4xx_hal.h"
#include "stdint.h"
#include "string.h"
void cli_command_execute(char * uart_buffer, uint8_t uart_len);

#endif /* INC_CLI_COMMAND_H_ */
