#include<reg51.h>
sbit a=P1^0;
void main(){
	unsigned char sdata;
	unsigned char i;
	sdata=0x56;
	P0=0x56;
	P2=0x80;
	for(i=0;i<8;i++){
		a=sdata & 0x80;
		sdata=sdata<<1;
	}
}