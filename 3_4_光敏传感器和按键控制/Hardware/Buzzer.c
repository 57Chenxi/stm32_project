#include "Buzzer.h"

// 初始化蜂鸣器：PB12 推挽输出，默认不响
void Buzzer_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStructure;

    // 开启 GPIOB 时钟
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);

    // 配置 PB12 为推挽输出
    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_12;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(GPIOB, &GPIO_InitStructure);

    // 默认输出高电平（低电平触发的接法下就是“不响”）
    GPIO_SetBits(GPIOB, GPIO_Pin_12);
}

// 蜂鸣器响：PB12 输出低电平
void Buzzer_ON(void)
{
    GPIO_ResetBits(GPIOB, GPIO_Pin_12);
}

// 蜂鸣器停：PB12 输出高电平
void Buzzer_OFF(void)
{
    GPIO_SetBits(GPIOB, GPIO_Pin_12);
}

// 翻转：响变停、停变响
void Buzzer_Turn(void)
{
    if (GPIO_ReadOutputDataBit(GPIOB, GPIO_Pin_12) == 0)
    {
        GPIO_SetBits(GPIOB, GPIO_Pin_12);      // 原来低电平（响）→ 置高，停
    }
    else
    {
        GPIO_ResetBits(GPIOB, GPIO_Pin_12);    // 原来高电平（停）→ 拉低，响
    }
}
