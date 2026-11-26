#include "leg.h"
#include "stm32f10x.h"                  // Device header

//1.左前 TIM4_CH1	PB6
//2.右后	PB7
//3.右前	PB8
//4.左后	PB9
//5.尾巴	PA6

void TIM4_CH1_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct;
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_OCInitTypeDef TIM_OCInitStruct;
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4,ENABLE);
	//配置引脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_AF_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_6;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStruct);
	//1.配置时基单元
	TIM_TimeBaseInitStruct.TIM_ClockDivision			=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode				=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period							=2000-1;
	TIM_TimeBaseInitStruct.TIM_Prescaler					=720-1;
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter	=0;
	TIM_TimeBaseInit(TIM4,&TIM_TimeBaseInitStruct);
	//2.配置输出比较单元
	TIM_OCInitStruct.TIM_OCMode 			=TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity		=TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState	=TIM_OutputState_Enable ;
	TIM_OCInitStruct.TIM_Pulse				=150;
	TIM_OC1Init(TIM4,&TIM_OCInitStruct);
	//3.使能定时器
	TIM_Cmd(TIM4,ENABLE);
}

void TIM4_CH2_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct;
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_OCInitTypeDef TIM_OCInitStruct;
	//开启时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4,ENABLE);
	//配置引脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_AF_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_7;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStruct);
	//1.配置时基单元
	TIM_TimeBaseInitStruct.TIM_ClockDivision			=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode				=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period							=2000-1;
	TIM_TimeBaseInitStruct.TIM_Prescaler					=720-1;
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter	=0;
	TIM_TimeBaseInit(TIM4,&TIM_TimeBaseInitStruct);
	//2.配置输出比较单元
	TIM_OCInitStruct.TIM_OCMode 			=TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity		=TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState	=TIM_OutputState_Enable ;
	TIM_OCInitStruct.TIM_Pulse				=150;
	TIM_OC2Init(TIM4,&TIM_OCInitStruct);
	//3.使能定时器
	TIM_Cmd(TIM4,ENABLE);
}

void TIM4_CH3_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct;
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_OCInitTypeDef TIM_OCInitStruct;
	//开启时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4,ENABLE);
	//配置引脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_AF_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_8;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStruct);
	//1.配置时基单元
	TIM_TimeBaseInitStruct.TIM_ClockDivision			=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode				=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period							=2000-1;
	TIM_TimeBaseInitStruct.TIM_Prescaler					=720-1;
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter	=0;
	TIM_TimeBaseInit(TIM4,&TIM_TimeBaseInitStruct);
	//2.配置输出比较单元
	TIM_OCInitStruct.TIM_OCMode 			=TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity		=TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState	=TIM_OutputState_Enable ;
	TIM_OCInitStruct.TIM_Pulse				=150;
	TIM_OC3Init(TIM4,&TIM_OCInitStruct);
	//3.使能定时器
	TIM_Cmd(TIM4,ENABLE);
}


void TIM4_CH4_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct;
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_OCInitTypeDef TIM_OCInitStruct;
	//开启时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM4,ENABLE);
	//配置引脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_AF_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_9;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStruct);
	TIM_TimeBaseInitStruct.TIM_ClockDivision			=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode				=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period							=2000-1;
	TIM_TimeBaseInitStruct.TIM_Prescaler					=720-1;
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter	=0;
	TIM_TimeBaseInit(TIM4,&TIM_TimeBaseInitStruct);
	//2.配置输出比较单元
	TIM_OCInitStruct.TIM_OCMode 			=TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity		=TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState	=TIM_OutputState_Enable ;
	TIM_OCInitStruct.TIM_Pulse				=150;
	TIM_OC4Init(TIM4,&TIM_OCInitStruct);
	//3.使能定时器
	TIM_Cmd(TIM4,ENABLE);
}

void TIM3_CH1_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStruct;
	TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStruct;
	TIM_OCInitTypeDef TIM_OCInitStruct;
	//开启时钟
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM3,ENABLE);
	//配置引脚
	GPIO_InitStruct.GPIO_Mode		=GPIO_Mode_AF_PP;
	GPIO_InitStruct.GPIO_Pin		=GPIO_Pin_6;
	GPIO_InitStruct.GPIO_Speed	=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStruct);
	//1.配置时基单元
	TIM_TimeBaseInitStruct.TIM_ClockDivision			=TIM_CKD_DIV1;
	TIM_TimeBaseInitStruct.TIM_CounterMode				=TIM_CounterMode_Up;
	TIM_TimeBaseInitStruct.TIM_Period							=2000-1;
	TIM_TimeBaseInitStruct.TIM_Prescaler					=720-1;
	TIM_TimeBaseInitStruct.TIM_RepetitionCounter	=0;
	TIM_TimeBaseInit(TIM3,&TIM_TimeBaseInitStruct);
	//2.配置输出比较单元
	TIM_OCInitStruct.TIM_OCMode 			=TIM_OCMode_PWM1;
	TIM_OCInitStruct.TIM_OCPolarity		=TIM_OCPolarity_High;
	TIM_OCInitStruct.TIM_OutputState	=TIM_OutputState_Enable ;
	TIM_OCInitStruct.TIM_Pulse				=50;
	TIM_OC1Init(TIM3,&TIM_OCInitStruct);
	//3.使能定时器
	TIM_Cmd(TIM3,ENABLE);
}
