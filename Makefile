all:
	avr-gcc -Os -DF_CPU=16000000UL -mmcu=atmega328p -Wall -Wextra -o single_blink.elf single_blink.c
	avr-objcopy -O ihex -R .eeprom single_blink.elf single_blink.hex

clean:
	rm -f single_blink.elf single_blink.hex