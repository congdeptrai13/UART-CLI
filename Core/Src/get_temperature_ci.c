/*
 * get_temperature.c
 *
 *  Created on: Jul 25, 2025
 *      Author: Administrator
 */


#include "get_temperature_ci.h"
#include "dht11.h"
#include "stdlib.h"

extern UART_HandleTypeDef huart2;


void gettemperature(char **argv, uint8_t argv_num){
	if(argv_num < 2){
		response_print("not enough arg, arg = %d", argv_num);
		return;
	}

	if(argv_num > 2){
		response_print("too much arg, arg = %d", argv_num);
		return;
	}
	uint8_t a = atoi(argv[1]);
	float t = dht11_gettemp(a);
	response_print("temperature = %.2f", t);
}
