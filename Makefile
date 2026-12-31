all:
	avr-gcc -Os -DF_CPU=16000000UL -mmcu=atmega328p -Wall -Wextra -o dubble_blink.elf dubble_blink.c
	avr-objcopy -O ihex -R .eeprom dubble_blink.elf dubble_blink.hex

clean:
	rm -f dubble_blink.elf dubble_blink.hex