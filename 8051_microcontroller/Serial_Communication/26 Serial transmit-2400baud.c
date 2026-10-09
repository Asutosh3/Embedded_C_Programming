#include<reg51.h>
sbit sw=P2^0;
void main(){
	char fnam[]="Asutosh";
	char lnam[]="Aum";
	int i;
	TMOD=0x20;
	TH1=0xF4;
	SCON=0x50;
	TR1=1;
	while(1){
	if(sw==0){
		for(i=0;i<7;i++){
			SBUF=fnam[i];
			while(TI==0);
			TI=0;
		}
	}
	else{
		for(i=0;i<3;i++){
			SBUF=lnam[i];
			while(TI==0);
			TI=0;
		}
	}
}
	}