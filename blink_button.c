
#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
int main(){
    DDRB = 0xFF;
    DDRD&=~(1 << PD7);
    PORTB|=0x00;
    PORTD|=(1 << PD7);
    while(1)
    {
        if((PIND&(1<<PD7))==0)
        {
            PORTB=0xFF; 
        }
        else
        {
            PORTB=0x00; 
        }
    }
}
