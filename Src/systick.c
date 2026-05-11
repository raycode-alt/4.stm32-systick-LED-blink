
#include "stm32f401xe.h"

volatile uint32_t ms_tick = 0;

// Correct interrupt handler name
void SysTick_Handler(void)
{
    ms_tick++;
}

void systick_Init(void)
{
    SysTick->LOAD = 16000 - 1;  // 1 ms (16 MHz)
    SysTick->VAL  = 0;
    SysTick->CTRL = (1U<<0) | (1U<<1) | (1U<<2);
}

void delay_ms(uint32_t delay)
{

    uint32_t start = ms_tick;  //Start = 0;//

    while ((ms_tick - start) < delay); //eg. ((1-0))<500)
}
