/*
 * dht11.h
 *
 *  Created on: Jul 28, 2025
 *      Author: Administrator
 */

#ifndef INC_DHT11_H_
#define INC_DHT11_H_

#include "stm32f4xx_hal.h"
#include "stdint.h"
#include "response_ci.h"

float dht11_gettemp(uint8_t channel);


#endif /* INC_DHT11_H_ */
