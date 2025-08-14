/*
 * led_driver.h
 *
 *  Created on: Jul 30, 2025
 *      Author: Administrator
 */

#ifndef INC_LED_DRIVER_H_
#define INC_LED_DRIVER_H_

#include "stm32f4xx_hal.h"
void set_led(uint8_t index, uint8_t status);
void toggle_led(uint8_t index);
void set_all_led(uint8_t status);
void led_driver_init(void);
#endif /* INC_LED_DRIVER_H_ */
