/*
 * cli_types.h
 *
 *  Created on: Jul 29, 2025
 *      Author: Administrator
 */

#ifndef INC_CLI_TYPES_H_
#define INC_CLI_TYPES_H_

#include "stm32f4xx_hal.h"
typedef void (*cli_command_func_t)(char **argv, uint8_t argv_num);

typedef struct{
	cli_command_func_t function;
	char				*help;
} cli_command_info_t;

typedef struct{
	const char 					*name;
	const cli_command_info_t	*command_info;
}cli_command_entry_t;


#endif /* INC_CLI_TYPES_H_ */
