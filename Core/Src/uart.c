/*
 * uart.c
 *
 *  Created on: Jul 25, 2025
 *      Author: Administrator
 */

#include "uart.h"
#include "cli_command.h"

extern UART_HandleTypeDef huart2;


#define MAX_DATA_UART 	100
static char uart_buffer[MAX_DATA_UART];
static uint8_t uart_len = 0;
uint8_t uart_flag = 0;


void receive_data(uint8_t c){
	if(c == '\n'){ // ket thuc
		uart_buffer[++uart_len] = '\0';
		uart_flag = 1;
	}else{
		// van tiep tuc ghi
		uart_buffer[uart_len++] = c;
	}
}

void uart_handle(){
	if(uart_flag == 1){

		cli_command_execute(uart_buffer, uart_len);
		uart_len = 0;
		uart_flag = 0;
	}
}
void uart_init(){
//	uart_handle();
}
