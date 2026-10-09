#include<reg51.h>
sbit sw=P1^0;
sbit buz=P1^7;
void delay(){
	int i;
	for(i=0;i<100;i++){
		TMOD=0x10;
		TL1=0xFE;
		TH1=0xDB;
		TR1=1;
		while(TF1==0);
		TR1=0;
		TF1=0;
	}
}
void  main(){
	unsigned char sec=10;
	P1=0x00;
	while(1){
		if(sw==1){
			delay();
			sec--;
			if(sec==0){
				sec=0;
				buz=1;
				break;
			}
		}
		P0=sec;
	}
}