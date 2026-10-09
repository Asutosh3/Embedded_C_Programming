#include<reg51.h>
sbit pin=P3^4;
void main(){
	P3=0x00;
	pin=1;
	TMOD=0x05;
	TL0=0x00;
	TH0=0x50;
	TR0=1;
	while(TF0==0){
		P1=TL0;
		P2=TH0;
	}
}