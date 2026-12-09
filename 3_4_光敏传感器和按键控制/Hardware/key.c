#include "stm32f10x.h"
#include "Delay.h"

void KEY_Init(void)
{
    // 开启 GPIOB 时钟
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB, ENABLE);
    GPIO_InitTypeDef GPIO_InitStructure;
    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_1 | GPIO_Pin_11;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPU;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(GPIOB, &GPIO_InitStructure);
}

uint8_t Key_GetNum(void)
{
    uint8_t KeyNum = 0;

    if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_1) == 0)
    {
        Delay_ms(20);
        while (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_1) == 0)
            Delay_ms(20);
        Delay_ms(20);                   // 松手消抖
        KeyNum = 1;
    }
    if (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_11) == 0)
    {
        Delay_ms(20);
        while (GPIO_ReadInputDataBit(GPIOB, GPIO_Pin_11) == 0)
            Delay_ms(20);
        Delay_ms(20);                   // 松手消抖
        KeyNum = 2;
    }

    return KeyNum;
}

uint8_t Key_Mode(void)
{
    uint8_t num = 0;
    uint16_t t = 0;

    num = Key_GetNum();                 // 第一次按键：松手后返回 1 或 2；没按返回 0
    if (num == 0)
        return 0;

    while (t < 1000)                     // 1 秒内再按一次
    {
        if (Key_GetNum() != 0)          // 又按了一次
            return 3;                   // 快速按两下 → 3

        Delay_ms(10);
        t += 10;
    }

    return num;                         // 只按了一下，返回 1 或 2
}
