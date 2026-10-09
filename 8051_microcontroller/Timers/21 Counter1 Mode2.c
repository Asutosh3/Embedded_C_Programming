#include<reg51.h>
sbit pin=P3^5;
void main(){
	pin=1;
	TMOD=0x60;
	TL1=0xF0;
	TH1=0xF0;
	TR1=1;
	while(TF1==0){
		P1=TL1;
	}
}