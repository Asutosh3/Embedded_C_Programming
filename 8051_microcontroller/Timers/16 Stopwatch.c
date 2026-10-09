#include<reg51.h>
sbit sw=P1^0;
void delay1(){
	TMOD=0x01;
	TL0=0xFE;
	TH0=0xDB;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
}
void delay(){
	int i;
	for(i=0;i<100;i++){
		delay1();
	}
}
void main(){
	unsigned char sec=0;
  unsigned char min=0;
	while(1){
		if(sw==1){
			delay();
			sec++;
			if(sec==60){
				sec=0;
				min++;
				if(min==60){
					min=0;
				}
			}
		}
		P0=sec;
		P2=min;
	}
}
			