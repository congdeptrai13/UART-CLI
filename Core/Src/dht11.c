/*
 * dht11.c
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */
#include "dht11.h"

float dht11_gettemp(uint8_t channel){
	float val = 0;
	if(channel == 0){
		val = 10.5;
	}else if(channel == 1){
		val = 20.5;
	}else if(channel == 2){
		val = 30.5;
	}else{
		response_print("channel khong hop le");
		return val;
	}
	return val;
}
