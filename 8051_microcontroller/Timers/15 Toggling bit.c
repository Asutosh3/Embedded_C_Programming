#include<reg51.h>
sbit led=P1^2;
void delay(){
	TMOD=0x01;
	TL0=0xFE;
	TH0=0xB7;
	TR0=1;
	while(TF0==0);
	TF0=0;
	TR0=0;
}
void main(){
	while(1){
		led=1;
		delay();
		led=0;
		delay();
	}
}