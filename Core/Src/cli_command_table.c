/*
 * cli_command_table.c
 *
 *  Created on: Jul 29, 2025
 *      Author: Administrator
 */

#include "cli_command_table.h"


const cli_command_info_t command_info_gettemp = {
		gettemperature,
		"get temp from DHT11"
};

const cli_command_info_t command_info_settemp_max = {
		gettemperature,
		"get temp from DHT11"
};


const cli_command_info_t command_info_seteffectled = {
		set_effect_led,
		"set effect led"
};
const cli_command_entry_t command_entry_table[] = {
		{"gettemp", &command_info_gettemp},
		{"settempmax",&command_info_settemp_max},
		{"seteffectled", &command_info_seteffectled},
		{NULL, NULL}
};
