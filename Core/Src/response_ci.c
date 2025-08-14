/*
 * response_ci.c
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */
#include "response_ci.h"


UART_HandleTypeDef response_huart;
#define RESPONSE_BUFFER_SIZE 256

void response_print(const char *str, ...){
	char buffer[RESPONSE_BUFFER_SIZE];
	va_list args;
	va_start(args, str);
	vsnprintf(buffer, sizeof(buffer), str, args); // format chuỗi vào buffer
	va_end(args);

	HAL_UART_Transmit(&response_huart, (uint8_t *)buffer, strlen(buffer), 100);
}


void response_init(UART_HandleTypeDef *huart){
	response_huart = *huart;
}

