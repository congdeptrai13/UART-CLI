/*
 * led_driver.c
 *
 *  Created on: Jul 30, 2025
 *      Author: Administrator
 */
#include "led_driver.h"

void set_led(uint8_t index, uint8_t status){
	HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0 << index, status);
}

void toggle_led(uint8_t index){
	HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_0 << index);
}
void set_all_led(uint8_t status){
	for(uint8_t i = 0; i < 8; i++){
		set_led(i, status);
	}
}

void led_driver_init(void){

}
