#include<reg51.h>
void main(){
	char arr[3];
	int a,b,i;
	TMOD=0x20;
	TH1=0xFD;
	SCON=0x50;
	TR1=1;
	for(i=0;i<3;i++){
		while(RI==0);
		arr[i]=SBUF;
		RI=0;
	}
	a=arr[0]&0x0F;
	b=arr[2]&0x0F;
	if(arr[1]==0x2B)
		P1=a+b;
	else if(arr[1]==0x2D)
		P1=a-b;
	else if(arr[1]==0x2A)
		P1=a*b;
	else
		P1=a/b;
}