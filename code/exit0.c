#include "exit0.h"

unsigned char flag=0;

void Exit0Init()
{
	IT0=1;//跳变沿出发方式（下降沿）
	EX0=1;//打开INT0的中断允许。	
	EA=1;//打开总中断	
}

void Exit0_intr() interrupt 0 { 
  flag=0;
}