#include "stm32f10x.h"
#include <stdio.h>
#include "led.h"
#include "delay.h"
#include "bluetooth.h"
#include "OLED.h"
#include "leg.h"
#include "walk.h"
#include "tianwen.h"
extern u8 Sign;

int main(void)
{
	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2); 
	//LED初始化
	LED_Init();
	Systick_Init();
	USART3_Init();
	OLED_Init();
	TianWen_Init();
	TIM4_CH1_Init();
	TIM4_CH2_Init();
	TIM4_CH3_Init();
	TIM4_CH4_Init();
	TIM3_CH1_Init();
	OLED_ShowImage(0,0,128,64,BMP1);
	OLED_Update();
  while (1)
  {

		switch(Sign)
		{
				case 1:   // 前进
						Advance();
						break;
				case 2:   // 后退
						Queen();
						break;
				case 3:   
						Left();     
						break;   // 左转
				case 4:
						Right();   
						break;   // 右转
				case 5:  
						Rock();      
						break;   // 摇摆
				case 6:
						Handshake(); 
						break;   // 握手
				case 7:   
						Sleep();  
						break;   // 睡觉
				case 8: 
						Stand();  
						break;   // 站立
				case 9:  
						dance();   
						break;   // 跳舞
				case 10: 
						pee();    
						break;   // 撒尿
				case 11: 
						Sit();    
						break;   // 坐
		}
				delay_ms(10);
				

  }
}



