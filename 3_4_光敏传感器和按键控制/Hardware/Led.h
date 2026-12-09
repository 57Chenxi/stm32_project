#ifndef __LED_H
#define __LED_H

#include "stm32f10x.h"

#define LED_PORT    GPIOA
#define LED_PIN_ALL (GPIO_Pin_1 | GPIO_Pin_2)

void LED_Init(void);

void LED1_ON(void);
void LED1_OFF(void);
void LED1_Turn(void);
void LED2_ON(void);
void LED2_OFF(void);
void LED2_Turn(void);

void LED_ON(uint8_t i);
void LED_OFF(uint8_t i);

#endif
