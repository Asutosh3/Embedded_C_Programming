#include<reg51.h>
sbit s1=P1^0;
sbit s2=P1^7;
void delay(){
	TMOD=0x01;
	TL0=0xDA;
	TH0=0xFA;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
}
void main(){
	int i;
	P1=0x00;
	while(1){
		if(s1==1){
			s2=~s2;
			for(i=0;i<7;i++){
				delay();
			}
		}
		else{
			s2=~s2;
			delay();
		}
	}
}