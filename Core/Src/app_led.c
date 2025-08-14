/*
 * app_led.c
 *
 *  Created on: Jul 30, 2025
 *      Author: Administrator
 */

#include "app_led.h"

typedef enum{
	LED_IDLE_STATE,
	LED_BLINK_STATE,
	LED_LIGHT_UP_STATE,
	LED_INTERLEAVED_STATE,
	LED_OFF_ALL_STATE,
	LED_ON_ALL_STATE,

} LED_STATE_NAME;

typedef struct{
	LED_STATE_NAME led_state_name;
	uint32_t time;
	uint32_t tick;
	union{
		struct{
			uint8_t status;
		} blink;
		struct{
			int8_t index;
			int8_t direct;
			uint8_t status;
		}light_up;
		struct{
			uint8_t status;
		}interleaved;
	}effect;
} AppLEDState;

static AppLEDState app_led_state;

void app_led_execute(){
	switch(app_led_state.led_state_name){
	case LED_BLINK_STATE:
		app_led_state.effect.blink.status = !app_led_state.effect.blink.status;
		set_all_led(app_led_state.effect.blink.status);
		break;
	case LED_LIGHT_UP_STATE:
		set_led(app_led_state.effect.light_up.index, app_led_state.effect.light_up.status);
		app_led_state.effect.light_up.index += app_led_state.effect.light_up.direct;
		if(app_led_state.effect.light_up.index > 7){
			app_led_state.effect.light_up.status = 0;
			app_led_state.effect.light_up.direct = -1;
		}
		if(app_led_state.effect.light_up.index < 0){
			app_led_state.effect.light_up.status = 1;
			app_led_state.effect.light_up.direct = 1;
		}
		break;
	case LED_INTERLEAVED_STATE:
		app_led_state.effect.interleaved.status = !app_led_state.effect.interleaved.status;

		for (uint8_t i = 0; i < 8; i++) {
			uint8_t sts = ((i + app_led_state.effect.interleaved.status) % 2 == 0) ? 1 : 0;
			set_led(i, sts);
		}
	default:
		break;
	}
}

void app_led_interleaved(uint16_t freq){
	app_led_state.led_state_name = LED_INTERLEAVED_STATE;
	app_led_state.time = freq;
	app_led_state.effect.interleaved.status = 0;
}

void app_led_light_up(uint16_t freq){
	app_led_state.led_state_name = LED_LIGHT_UP_STATE;
	app_led_state.time = freq;
	app_led_state.effect.light_up.index = 0;
	app_led_state.effect.light_up.direct = 1;
	app_led_state.effect.light_up.status = 1;

}
void app_led_blink_all(uint16_t freq){
	app_led_state.led_state_name = LED_BLINK_STATE;
	app_led_state.time = freq;
}

void app_led_handle(){
	if(app_led_state.led_state_name != LED_IDLE_STATE){
		if(HAL_GetTick() - app_led_state.tick >= app_led_state.time){
			app_led_execute();
			app_led_state.tick = HAL_GetTick();
		}
	}
}

void app_led_init(void){
	app_led_state.led_state_name = LED_IDLE_STATE;
	led_driver_init();
}
