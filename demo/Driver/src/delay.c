#include "delay.h"

//滴答定时器的初始化（选择时钟）
void Systick_Init(void)
{
	SysTick->CTRL=0x00000000;
	
}

void delay_us (uint32_t us)
{
	uint32_t temp;
	//1.清空VAL寄存器的值
	SysTick->VAL 	= 0;
	//2.给LOAD赋初始值
	SysTick->LOAD	=us *9;
	//3.开启Systick定时器
	SysTick->CTRL	=0x00000001;
	//4.判断是否计时结束(判断CTRL第16位是否为1)
	do{
		//先读取CTRL第十六位
	temp=SysTick->CTRL;
	}while(!(temp&(0x01<<16)));//判断是否为1
	//5.关闭Systick定时器
	SysTick->CTRL	=0x00000000;
}

void delay_ms (uint32_t ms)
{
	uint32_t temp;
	//1.清空VAL寄存器的值
	SysTick->VAL 	= 0;
	//2.给LOAD赋初始值
	SysTick->LOAD	=ms *9000;
	//3.开启Systick定时器
	SysTick->CTRL	=0x00000001;
	//4.判断是否计时结束(判断CTRL第16位是否为1)
	do{
		//先读取CTRL第十六位
	temp=SysTick->CTRL;
	}while(!(temp&(0x01<<16)));//判断是否为1
	//5.关闭Systick定时器
	SysTick->CTRL	=0x00000000;
}


void delay_s (uint32_t s)
{
	while(s--)
	{	
		delay_ms(1000);
	}
}





