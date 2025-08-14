/*
 * app_led.h
 *
 *  Created on: Jul 30, 2025
 *      Author: Administrator
 */

#ifndef INC_APP_LED_H_
#define INC_APP_LED_H_

#include "stm32f4xx_hal.h"
#include "led_driver.h"
void app_led_light_up(uint16_t freq);
void app_led_blink_all(uint16_t freq);
void app_led_handle(void);
void app_led_init(void);
void app_led_interleaved(uint16_t freq);
#endif /* INC_APP_LED_H_ */
