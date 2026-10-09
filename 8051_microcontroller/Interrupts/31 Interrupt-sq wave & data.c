#include<reg51.h>
sbit sqwave=P2^0;
sbit in=P1^0;
sbit out=P1^7;
void itrsq(void) interrupt 1{
	sqwave=~sqwave;
}
void main(){
	TMOD=0x02;
	TH1=0x47;
	TR0=1;
	IE=0x82;
	while(1){
		in=~in;
		out=in;
	}
}