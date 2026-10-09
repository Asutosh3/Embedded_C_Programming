#include<reg51.h>
sbit in=P1^0;
sbit out=P1^7;
void ser(void) interrupt 4{
	P2=SBUF;
	RI=0;
}
void main(){
	in=0;
	TMOD=0x20;
	TH1=0xFD;
	SCON=0x50;
	IE=0x90;
	TR1=1;
	while(1){
		out=in;
	}
}