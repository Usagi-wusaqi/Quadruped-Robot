#include "stm32f10x.h"                  // Device header
#include "bluetooth.h"    
#include "led.h"
#include "OLED.h"
u8 Blue_data[4];
extern u8 Sign;
void USART3_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStructure;
	USART_InitTypeDef USART_InitStructure;
	NVIC_InitTypeDef NVIC_InitStructure;
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_USART3,ENABLE);
	
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_AF_PP;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_10;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure);
	
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_11;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure);
	
	USART_InitStructure.USART_BaudRate=9600;
	USART_InitStructure.USART_WordLength=USART_WordLength_8b;
	USART_InitStructure.USART_Mode=USART_Mode_Rx;
	USART_InitStructure.USART_Parity=USART_Parity_No;
	USART_InitStructure.USART_StopBits=USART_StopBits_1;
	USART_InitStructure.USART_HardwareFlowControl=USART_HardwareFlowControl_None;
	USART_Init(USART3,&USART_InitStructure);
	
	
	NVIC_InitStructure.NVIC_IRQChannel=USART3_IRQn;
	NVIC_InitStructure.NVIC_IRQChannelCmd=ENABLE;
	NVIC_InitStructure.NVIC_IRQChannelPreemptionPriority=3;
	NVIC_InitStructure.NVIC_IRQChannelSubPriority=3;
	NVIC_Init(&NVIC_InitStructure);
	
	USART_ITConfig(USART3,USART_IT_RXNE,ENABLE);
	USART_Cmd(USART3,ENABLE);
}

int i=0;
void USART3_IRQHandler(void)
{
	if(USART_GetITStatus(USART3, USART_IT_RXNE)!=RESET)
	{
				
		Blue_data[i++]=USART_ReceiveData(USART3);
		if(i==2)i=0;
		if(Blue_data[0]==0x01 && Blue_data[1]==0x01)
		{
				Sign = 1;          // Ç°½ø
		}
		if(Blue_data[0]==0x02 && Blue_data[1]==0x02)
		{
				Sign = 2;          // ºóÍË
		}
		if(Blue_data[0]==0x03 && Blue_data[1]==0x03)
		{
				Sign = 3;          // ×ó×ª
		}
		if(Blue_data[0]==0x04 && Blue_data[1]==0x04)
		{
				Sign = 4;          // ÓÒ×ª
		}
		if(Blue_data[0]==0x05 && Blue_data[1]==0x05)
		{
				Sign = 5;          // Ò¡°Ú
		}
		if(Blue_data[0]==0x06 && Blue_data[1]==0x06)
		{
				Sign = 6;          //ÎÕÊÖ
		}
		if(Blue_data[0]==0x07 && Blue_data[1]==0x07)
		{
				Sign = 7;          // Ë¯¾õ
		}
		if(Blue_data[0]==0x08 && Blue_data[1]==0x08)
		{
				Sign = 8;          // Õ¾Á¢
		}
		if(Blue_data[0]==0x09 && Blue_data[1]==0x09)
		{
				Sign = 9;          // ÌøÎè
		}
		if(Blue_data[0]==0x0A && Blue_data[1]==0x0A)
		{
				Sign = 10;         // ÈöÄò
		}
		if(Blue_data[0]==0x0B && Blue_data[1]==0x0B)
		{
				Sign = 11;         // ×ø
		}
		if(Blue_data[0]==0x0C && Blue_data[1]==0x0C)
		{
				LED_ON();
		}
		if(Blue_data[0]==0x0D && Blue_data[1]==0x0D)
		{
				LED_OFF();
		}

	}
}






