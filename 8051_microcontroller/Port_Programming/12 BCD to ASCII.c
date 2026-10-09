#include<reg51.h>
void main(){
	unsigned char asc1,asc2,bcd=0x56;
	asc1=bcd & 0x0F;
	asc1=asc1 | 0x30;
	asc2=bcd & 0xF0;
	asc2=asc2>>4;
	asc2=asc2 | 0x30;
	P0=asc1;
	P1=asc2;
}