#include<reg51.h>
void main(){
	TMOD=0x01;
	while(1){
		TL0=0x00;
		TH0=0xFE;
		TR0=1;
		while(TF0==0);
		TR0=0;
		TF0=0;
		P1=~P1;
	}
}
