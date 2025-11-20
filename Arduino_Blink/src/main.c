#include <avr/io.h>       // Standard AVR I/O library
#include <util/delay.h>   // Standard AVR delay library

// Define CPU frequency for _delay_ms() to work correctly.
// Arduino Mega 2560 runs at 16 MHz.
#ifndef F_CPU
#define F_CPU 16000000UL
#endif

int main(void) {
    // Set PB7 (Arduino Pin 13) as an output pin.
    // This is done by setting the 7th bit of the Data Direction Register for Port B.
    DDRB |= (1 << PB7);

    while (1) {
        // Turn the LED on (set PB7 to HIGH).
        // This is done by setting the 7th bit of the Port B Data Register.
        PORTB |= (1 << PB7);
        _delay_ms(1000); // Wait for 1000 milliseconds (1 second)

        // Turn the LED off (set PB7 to LOW).
        // This is done by clearing the 7th bit of the Port B Data Register.
        PORTB &= ~(1 << PB7);
        _delay_ms(1000); // Wait for 1000 milliseconds (1 second)
    }
  
    return 0; // This line is never reached in microcontroller applications.
}
