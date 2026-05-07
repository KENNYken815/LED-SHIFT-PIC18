void delay()
{
    delay_ms(200);
}
void pattern(unsigned char n)
{
    unsigned char i;
    unsigned char val;
    for(i = 0; i <= (8 - n); i++)
    {
        val = ((1 << n) - 1) << i;
        PORTD = val;
        delay();
    }
    for(i = (8 - n); i > 0; i--)
    {
        val = ((1 << n) - 1) << (i - 1);
        PORTD = val;
        delay();
    }
}
void main()
{
    ADCON1 = 0x0F;
    CMCON = 0x07;
    TRISD = 0x00;
    PORTD = 0x00;
while(1)
    {
        pattern(1);
        pattern(2);
        pattern(3);
        pattern(4);
    }
}