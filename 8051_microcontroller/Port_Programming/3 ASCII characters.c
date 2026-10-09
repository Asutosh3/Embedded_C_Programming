#include<reg51.h>
void main(){
	char hexval[]="0123ABCD";
	unsigned char i;
	for(i=0;i<8;i++)
		P1=hexval[i];
	
}