#include<reg51.h>
void delay(){
	int i,j;
	for(i=0;i<1000;i++){
		for(j=0;j<1000;j++){
	}}}
sbit led=P1^0;
void main(){
	while(1){
	led=1;
	delay();
	led=0;
	delay();
	delay();
	delay();
	}
}
	