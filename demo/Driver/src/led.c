#include "led.h"
#include "stm32f10x.h"                  // Device header

void LED_Init(void)
{
	//1.打开对应的外设时钟
	GPIO_InitTypeDef GPIO_InitStruct;
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOC,ENABLE);
	//2.配置对应管脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_Out_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_13;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOC,&GPIO_InitStruct);
	//3.设置初始状态（关）
	GPIO_SetBits( GPIOC, GPIO_Pin_13);
}
void LED_ON(void)
{
	GPIO_ResetBits(GPIOC,GPIO_Pin_13);
}
void LED_OFF(void)
{
	GPIO_SetBits(GPIOC,GPIO_Pin_13);
}
