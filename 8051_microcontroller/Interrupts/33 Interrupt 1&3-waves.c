#include<reg51.h>
sbit five=P1^0;
sbit ten=P2^0;
void int1(void) interrupt 1{
	TL0=0xA3;
	TH0=0xFF;
	five=~five;
}
void int3(void) interrupt 3{
	TL1=0xD2;
	TH1=0xFF;
	ten=~ten;
}
void main(){
	TMOD=0x11;
	TL0=0xA3;
	TH0=0xFF;
	TL1=0xD2;
	TH1=0xFF;
	TR0=1;
	TR1=1;
	IE=0x8A;
	while(1);
}