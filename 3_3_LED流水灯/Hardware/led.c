#include "led.h"
#include "Delay.h"  // 确保你工程里有这个精准延时

void LED_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStructure;
    
    // 开启 GPIOA 时钟
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);
    
    // 配置 PA0~PA4 为推挽输出
    GPIO_InitStructure.GPIO_Pin = LED_PIN_ALL;         
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_Out_PP;   
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;  
    GPIO_Init(LED_PORT, &GPIO_InitStructure);
    
    // 【关键】初始化全灭：输出高电平（3.3V），LED无电压差
    GPIO_SetBits(LED_PORT, LED_PIN_ALL);
}

void LED_Flow(void)
{
    uint8_t i; 
    
    // PA0 到 PA4，一共 5 个灯
    for(i = 0; i < 5; i++)
    {
        // 1. 先把所有灯关了（全部输出高电平）
        GPIO_SetBits(LED_PORT, LED_PIN_ALL); 
        
        // 2. 只点亮第 i 个灯（输出低电平 0V）
        // 0x01 左移 i 位，i=0 时操作 PA0，i=4 时操作 PA4
        GPIO_ResetBits(LED_PORT, (0x01 << i)); 
        
        // 3. 延时 300 毫秒，让你肉眼能看到
        Delay_ms(300); 
    }
}