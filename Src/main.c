/*Blink LED every 500 ms using:
 No for-loop delay
 Only Timer or SysTick */


#include "stm32f401xe.h"
#include "systick.h"

#define GPIOAEN    (1U<<0)
#define LED        (1U<<5)


int main ()
{
//Enable the clock//
 RCC->AHB1ENR |= GPIOAEN;

 //Configure the Pin function
 GPIOA->MODER |= (1U<<10);
 GPIOA->MODER &=~ (1U<<11);

 systick_Init();

while (1)
{
//Toggle the led with 500ms delay//
	GPIOA->ODR ^= LED;
	delay_ms(500);


}

}

