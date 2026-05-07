TITLE: LED SHIFTING USING SHIFT OPERATOR – PIC18F458

COMPONENTS:
1. PIC18F458 Microcontroller
2. 8 LEDs
3. 8 Resistors (220Ω)
4. Crystal Oscillator (20MHz)
5. 2 Capacitors (22pF)
6. Power Supply (+5V)
7. Proteus Software

CONNECTIONS:
RD0 → LED1
RD1 → LED2
RD2 → LED3
RD3 → LED4
RD4 → LED5
RD5 → LED6
RD6 → LED7
RD7 → LED8

LED cathodes connected to GND.

MCLR pin connected to +5V using 10k resistor.

Crystal oscillator connected between OSC1 and OSC2 with two 22pF capacitors to ground.

WORKING:
The program uses left shift operator (<<) to move LED patterns across PORTD.
Initially one LED shifts from left to right and back.
Then two LEDs shift together.
Then three LEDs.
Then four LEDs.

SOFTWARE:
MPLAB X IDE
XC8 Compiler
Proteus 8 Professional

CODE:
--------------------------------------------------

#include <xc.h>

#pragma config OSC = HS
#pragma config WDT = OFF
#pragma config LVP = OFF
#pragma config PBADEN = OFF

#define _XTAL_FREQ 20000000

void delay()
{
    __delay_ms(200);
}

void pattern(unsigned char n)
{
    unsigned char i;
    unsigned char val;

    for(i=0;i<=(8-n);i++)
    {
        val=((1<<n)-1)<<i;
        PORTD=val;
        delay();
    }

    for(i=(8-n);i>0;i--)
    {
        val=((1<<n)-1)<<(i-1);
        PORTD=val;
        delay();
    }
}

void main()
{
    ADCON1=0x0F;
    CMCON=0x07;

    TRISD=0x00;
    PORTD=0x00;

    while(1)
    {
        pattern(1);
        pattern(2);
        pattern(3);
        pattern(4);
    }
}

--------------------------------------------------

OUTPUT:
LEDs glow in shifting patterns using shift operators.
