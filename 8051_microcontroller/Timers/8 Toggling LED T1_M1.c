#include<reg51.h>
sbit led=P1^0;
void delay(){
	TMOD=0x10;
	TL1=0xFC;
	TH1=0x4B;
	TR1=1;
	while(TF1==0);
	TR1=0;
	TF1=0;
}
void main(){
	while(1){
		led=1;
		delay();
		led=0;
		delay();
	}
}