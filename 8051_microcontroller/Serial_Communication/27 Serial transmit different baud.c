#include<reg51.h>
sbit sw=P1^0;
void main(){
	char sp1[]="Normal Speed";
	char sp2[]="High Speed";
	int i=0;
	TMOD=0x20;
	TH1=0xFF;
	SCON=0x50;
	TR1=1;
	while(1){
		if(sw==0){
			PCON=0x00;
			for(i=0;i<12;i++){
				SBUF=sp1[i];
				while(TI==0);
				TI=0;
			}
		}
		else{
			PCON=0x80;
			for(i=0;i<10;i++){
				SBUF=sp2[i];
				while(TI==0);
				TI=0;
			}
		}
	}
}