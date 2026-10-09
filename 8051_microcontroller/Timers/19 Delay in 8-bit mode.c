#include<reg51.h>
void delay(){
	TMOD=0x02;
	TL0=0x47;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
}
void main(){
	while(1){
		P1=~P1;
		delay();
	}
}