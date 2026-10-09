#include<reg51.h>
void main(){
	unsigned char asc1='5',asc2='6',bcd;
	asc1=asc1 & 0x0F;
	asc1=asc1<<4;
	asc2=asc2 & 0x0F;
	bcd=asc1|asc2;
	P0=bcd;
}
	