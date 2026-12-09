#ifndef __LED_H
#define __LED_H

#include "stm32f10x.h"
#include "stm32f10x_gpio.h"

#define LED_PORT	GPIOA
#define LED_PIN_ALL	(GPIO_Pin_0 | GPIO_Pin_1 | GPIO_Pin_2 | GPIO_Pin_3 | GPIO_Pin_4)

void LED_Init(void);
void LED_Flow(void);

#endif