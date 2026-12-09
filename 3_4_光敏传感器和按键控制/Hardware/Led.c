#include "led.h"

// 初始化 LED：PA1、PA2 配成推挽输出，上电默认全灭
void LED_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStructure;

    // 开启 GPIOA 时钟（不开时钟，后面的配置都不生效）
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);

    // 配置 PA1、PA2 为推挽输出
    GPIO_InitStructure.GPIO_Pin = LED_PIN_ALL;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(LED_PORT, &GPIO_InitStructure);

    // 初始化全灭：输出高电平，LED 无电压差
    GPIO_SetBits(LED_PORT, LED_PIN_ALL);
}

// 点亮 LED1：PA1 输出低电平
void LED1_ON(void)
{
    GPIO_ResetBits(LED_PORT, GPIO_Pin_1);
}

// 熄灭 LED1：PA1 输出高电平
void LED1_OFF(void)
{
    GPIO_SetBits(LED_PORT, GPIO_Pin_1);
}

// 翻转 LED1：原来亮就灭，原来灭就亮
void LED1_Turn(void)
{
    if (GPIO_ReadOutputDataBit(LED_PORT, GPIO_Pin_1) == 0)
    {
        GPIO_SetBits(LED_PORT, GPIO_Pin_1);      // 原来是低电平（亮）→ 置高，灭
    }
    else
    {
        GPIO_ResetBits(LED_PORT, GPIO_Pin_1);    // 原来是高电平（灭）→ 拉低，亮
    }
}

// 点亮 LED2：PA2 输出低电平
void LED2_ON(void)
{
    GPIO_ResetBits(LED_PORT, GPIO_Pin_2);
}

// 熄灭 LED2：PA2 输出高电平
void LED2_OFF(void)
{
    GPIO_SetBits(LED_PORT, GPIO_Pin_2);
}

// 翻转 LED2：原来亮就灭，原来灭就亮
void LED2_Turn(void)
{
    if (GPIO_ReadOutputDataBit(LED_PORT, GPIO_Pin_2) == 0)
    {
        GPIO_SetBits(LED_PORT, GPIO_Pin_2);      // 原来是低电平（亮）→ 置高，灭
    }
    else
    {
        GPIO_ResetBits(LED_PORT, GPIO_Pin_2);    // 原来是高电平（灭）→ 拉低，亮
    }
}

// 按编号点亮：i = 1 亮 LED1，i = 2 亮 LED2
void LED_ON(uint8_t i)
{
    if (i == 1)
    {
        LED1_ON();
    }
    else if (i == 2)
    {
        LED2_ON();
    }
}

// 按编号熄灭：i = 1 灭 LED1，i = 2 灭 LED2
void LED_OFF(uint8_t i)
{
    if (i == 1)
    {
        LED1_OFF();
    }
    else if (i == 2)
    {
        LED2_OFF();
    }
}
