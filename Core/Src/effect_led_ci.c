/*
 * effect_led_ci.c
 *
 *  Created on: Jul 30, 2025
 *      Author: Administrator
 */

#include "effect_led_ci.h"
#include "stdlib.h"
#include "app_led.h"
void set_effect_led(char **argv, uint8_t argv_num){
	uint8_t index_effect = atoi(argv[1]);
	if(index_effect == 1){
		uint16_t freq = atoi(argv[2]);
		app_led_blink_all(freq);
		response_print("ok");
	}else if(index_effect == 2){
		uint16_t freq = atoi(argv[2]);
		app_led_light_up(freq);
		response_print("ok");
	}else if(index_effect == 3){
		uint16_t freq = atoi(argv[2]);
		app_led_interleaved(freq);
		response_print("ok");
	}


}

