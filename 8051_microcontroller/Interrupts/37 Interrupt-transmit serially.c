#include<reg51.h>
sbit in=P1^7;
sbit out=P1^0;
void trn(void) interrupt 4{
	SBUF='S';
	TI=0;
}
void main(){
	in=0;
	TMOD=0x20;
	TH1=0xFD;
	SCON=0x50;
	IE=0x90;
	TR1=1;
	SBUF='S';
	while(1){
		out=in;
	}
}