#ifndef __KEY_H
#define __KEY_H

#include "stm32f10x.h"

void KEY_Init(void);
uint8_t Key_GetNum(void);
uint8_t Key_Mode(void);

#endif
