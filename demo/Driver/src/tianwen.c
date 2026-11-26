#include "stm32f10x.h"                  // Device header
#include "tianwen.h"
#include "led.h"
uint8_t Tianwen_Data[10];
uint8_t j=0;
uint8_t Sign=0;
void TianWen_Init(void)
{
	GPIO_InitTypeDef GPIO_InitStructure;
	USART_InitTypeDef USART_InitStructure;
	NVIC_InitTypeDef NVIC_InitStructure;
	
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_USART2,ENABLE);
	
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_AF_PP;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_2;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
	
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_3;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure);
	
	USART_InitStructure.USART_BaudRate=115200;
	USART_InitStructure.USART_WordLength=USART_WordLength_8b;
	USART_InitStructure.USART_Mode=USART_Mode_Rx;
	USART_InitStructure.USART_Parity=USART_Parity_No;
	USART_InitStructure.USART_StopBits=USART_StopBits_1;
	USART_InitStructure.USART_HardwareFlowControl=USART_HardwareFlowControl_None;
	USART_Init(USART2,&USART_InitStructure);
	
	
	NVIC_InitStructure.NVIC_IRQChannel=USART2_IRQn;
	NVIC_InitStructure.NVIC_IRQChannelCmd=ENABLE;
	NVIC_InitStructure.NVIC_IRQChannelPreemptionPriority=0;
	NVIC_InitStructure.NVIC_IRQChannelSubPriority=0;
	NVIC_Init(&NVIC_InitStructure);
	
	USART_ITConfig(USART2,USART_IT_RXNE,ENABLE);
	USART_Cmd(USART2,ENABLE);

}


void USART2_IRQHandler(void)
{
	if(USART_GetITStatus(USART2, USART_IT_RXNE) != RESET) 
	{
		Tianwen_Data[j++]=USART_ReceiveData(USART2);
		if(j==1)j=0;
		if(Tianwen_Data[0]==0x01)
		{
			Sign=1;//Ç°½ø
		}
		else if(Tianwen_Data[0]==0x02)
		{
			Sign=2;//ºóÍË
		}
				else if(Tianwen_Data[0]==0x03)
		{
			Sign=3;//×ó×ª
		}
				else if(Tianwen_Data[0]==0x04)
		{
			Sign=4;//ÓÒ×ª
		}
				else if(Tianwen_Data[0]==0x05)
		{
			Sign=5;//Ò¡°Ú
		}
				else if(Tianwen_Data[0]==0x06)
		{
			Sign=6;//ÎÕÊÖ
		}
				else if(Tianwen_Data[0]==0x07)
		{
			Sign=7;//Ë¯¾õ
		}
				else if(Tianwen_Data[0]==0x08)
		{
			Sign=8;//Õ¾Á¢
		}
				else if(Tianwen_Data[0]==0x09)
		{
			Sign=9;//ÌøÎè
		}
				else if(Tianwen_Data[0]==0x0A)
		{
			Sign=10;//ÈöÄò
		}
				else if(Tianwen_Data[0]==0x0B)
		{
			Sign=11;//×ø
		}		
		else if(Tianwen_Data[0]==0x0C)
		{
			LED_ON();
		}		
		else if(Tianwen_Data[0]==0x0D)
		{
			LED_OFF();
		}	
	}
	
}






