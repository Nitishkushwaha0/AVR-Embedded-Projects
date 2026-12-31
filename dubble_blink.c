#define F_CPU 16000000UL
#include <avr/io.h>
#include <util/delay.h>
int main(void)
{
    DDRB |= (1 << PB1);
    DDRB |= (1 << PB0);
    DDRD &= ~(1 << PD2);
    DDRD &= ~(1 << PD1);
    PORTD |= (1 << PD2);
    PORTD |= (1 << PD1);
    PORTB &= ~(1 << PB1);
    PORTB &= ~(1 << PB0);
    while (1)
    {
        if (!(PIND & (1 << PD2)) &&
            !(PIND & (1 << PD1)))
        {
            PORTB |= (1 << PB1);
            PORTB |= (1 << PB0);
        }
        else if (!(PIND & (1 << PD2)) &&
                 (PIND & (1 << PD1)))
        {
            PORTB |= (1 << PB1);
            PORTB &= ~(1 << PB0);
        }
        else if ((PIND & (1 << PD2)) &&
                 !(PIND & (1 << PD1)))
        {
            PORTB &= ~(1 << PB1);
            PORTB |= (1 << PB0);
        }
        else
        {
            PORTB &= ~(1 << PB1);
            PORTB &= ~(1 << PB0);
        }
    }
}