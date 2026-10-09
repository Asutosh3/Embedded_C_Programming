#include<reg51.h>
sbit gate=P1^0;
void delay(){
	int i,j;
	for(i=0;i<1000;i++){
		for(j=0;j<100;j++){
		}
	}
}
void main(){
	char password[]="1234";
	char receive[4];
	int i;
	bit correct;
	TMOD=0x20;
	TH1=0xFD;
	SCON=0x50;
	TR1=1;
	gate=0;
	while(1){
	for(i=0;i<4;i++){
		while(RI==0);
		receive[i]=SBUF;
		RI=0;
	}
	correct=1;
	for(i=0;i<4;i++){
		if(password[i]!=receive[i]){
			correct=0;
		}
	}
	if(correct==1){
		gate=1;
		delay();
		gate=0;
	}
}
	}
	