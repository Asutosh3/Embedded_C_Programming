#include <reg51.h>
sbit a = P1^0;
void main(){
    unsigned char sdata;
    unsigned char i;
    
        sdata = 0xAA;
        for(i = 0; i < 8; i++){
            a = sdata & 0x01;
            sdata = sdata >> 1;
        
    }
}