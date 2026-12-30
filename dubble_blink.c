#define F_CPU 16000000UL
#include<avr/io.h>
#include<util/delay.h>
    int main(){
        DDRB&=~(1<<PB0);
        DDRB&=~(1<<PB1);
    }
    