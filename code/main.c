#include <REG52.h>
#include <stdio.h>
#include <string.h>
#include "uart.h"
#include "seg.h"
#include "exit0.h"

unsigned char a[20];

void main(){
	UsartInit();
	Exit0Init();
	while(1){
		printf("串口正\xfd常，输入待\xfd显示数\xfd字（限制在20个以内）：");
		scanf("%s",&a);
		printf("\r\n数\xfd字长度%d\r\n",strlen(a));
		flag=1;
		while(flag==1){
			segdisplay(a);
		}
	}
}