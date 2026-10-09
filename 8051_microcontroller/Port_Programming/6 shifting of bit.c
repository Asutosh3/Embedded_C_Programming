#include<reg51.h>
void delay(){
	int i,j;
	for(i=0;i<1000;i++){
		for(j=0;j<1000;j++){
	}}}


void main(){
	P1=0x01;
	while(1){
		P1=P1<<1;
		delay();
		if(P1==0){
			P1=0x01;
		}
	}}
