#include<reg51.h>
sbit led=P1^0;
void main(){
	int i;
	while(1){
		led=0;
		for(i=0;i<10000;i++){
	}
		led=1;
		for(i=0;i<10000;i++){
	}
}
}
	