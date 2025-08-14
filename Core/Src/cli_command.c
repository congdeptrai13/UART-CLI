/*
 * cli_command.c
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */


#include "cli_command.h"
#include "get_temperature_ci.h"
#include "cli_types.h"
#include "cli_command_table.h"

extern const cli_command_entry_t command_entry_table[];

const cli_command_info_t *find_command_info(char *cmd){
	const cli_command_entry_t *command_entry = command_entry_table;
	while(command_entry->command_info != NULL){
		if(strcmp(command_entry->name,cmd) == 0){
			return command_entry->command_info;
		}
		command_entry++;
	}
	return NULL;
}

void cli_command_execute(char * uart_buffer, uint8_t uart_len){
	char *argv[10];
	uint8_t argv_num = 0;
	char *pch = strtok(uart_buffer," ");
	while(pch != NULL){
		argv[argv_num++] = pch;
		pch = strtok(NULL, " ");
	}

	const cli_command_info_t *command_info = find_command_info(argv[0]);
	if(command_info != NULL){
		command_info->function(argv, argv_num);
	}else{
		response_print("Not found command\n");
	}

}
