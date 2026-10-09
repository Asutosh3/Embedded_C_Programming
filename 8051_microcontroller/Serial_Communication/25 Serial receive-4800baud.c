#include<reg51.h>
void main(){
	unsigned char i;
	TMOD=0x20;
	TH1=0xFA;
	SCON=0x50;
	TR1=1;
	while(1){
		while(RI==0);
		i=SBUF;
		P1=i;
		RI=0;
	}
}