#include<reg51.h>
sbit pin=P2^0;
static bit toggle=0;
void dd(void) interrupt 3{
	if(toggle==0){
		TL1=0x17;
		TH1=0xFC;
		pin=1;
	}
	else{
		TL1=0xF1;
		TH1=0xFF;
		pin=0;
	}
	toggle=~toggle;
}
void main(){
	TMOD=0x10;
	TL1=0x17;
	TH1=0xFC;
	pin=1;
	IE=0x88;
	TR1=1;
	while(1){
		P1=~P1;
	}
}