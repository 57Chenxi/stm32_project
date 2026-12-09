#include "stm32f10x.h"
#include "Led.h"
#include "Delay.h"
#include "key.h"
#include "LightSensor.h"
#include "Buzzer.h"

uint8_t KeyNum = 0;
/*
int main(void)
{
	LED_Init();
    KEY_Init();
    LightSensor_Init();
    Buzzer_Init();

    while (1)
    {   
        KeyNum = Key_Mode();
        if (KeyNum == 1)
        {
            LED1_Turn();
        }
        else if (KeyNum == 2)
        {
            LED2_Turn();
        }
        else if (KeyNum == 3)
        {
            uint8_t num = 0;

            for (num = 0; num < 5; num++)
            {
                LED1_ON();
                LED2_OFF();
                Delay_ms(500);

                LED1_OFF();
                LED2_ON();
                Delay_ms(500);
            }
        }
        
        if (LightSensor_Get() == 0)
        {
            Buzzer_ON();
        }
        else
        {
            Buzzer_OFF();
        }
    }

 
}
*/
#include "stm32f10x.h"
#include "Led.h"
#include "Delay.h"

int main(void)
{
    LED_Init();

    while (1)
    {
        LED1_ON();  LED2_OFF();  Delay_ms(500);
        LED1_OFF(); LED2_ON();   Delay_ms(500);
    }
}