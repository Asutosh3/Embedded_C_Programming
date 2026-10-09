#include<reg51.h>
sbit led=P0^0;
sbit sw=P3^2;
void ext(void) interrupt 0{
	led=~led;
}
void main(){
	sw=1;
	IE=0x81;
	while(1){
		P1=~P1;
	}
}