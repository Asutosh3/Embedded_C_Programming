#include<reg51.h>
sbit pin=P1^2;
int i=0;
void tog(void) interrupt 3{
	TL1=0xFE;
	TH1=0xDB;
	i=i+1;
	if(i==100){
		pin=~pin;
		i=0;
	}
}
void main(){
	TMOD=0x10;
	TL1=0xFE;
	TH1=0xDB;
	IE=0x88;
	TR1=1;
	while(1);
}