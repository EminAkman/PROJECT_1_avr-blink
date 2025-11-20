# Project: AVR-C LED Blink

This project demonstrates how to blink the onboard LED on an Arduino Mega 2560 using direct AVR-C register manipulation instead of the standard Arduino `digitalWrite()` function.

## Objective

To show how to access microcontroller registers (DDRx, PORTx), which are fundamental to embedded systems, and how to control hardware at a low level.

## Hardware

*   **Board:** Arduino Mega 2560
*   **LED:** Onboard LED (Pin 13 -> PB7)

## Software

*   **Language:** C (AVR-GCC)
*   **Toolchain:** PlatformIO
