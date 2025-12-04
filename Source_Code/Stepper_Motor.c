#include<htc.h>
void main(void)
{
  TRISC=0X00;
  while(1){
    PORTC=0x01;
    __delay_ms(1000);
     PORTC=0x02;
    __delay_ms(1000);
      PORTC=0x04;
    __delay_ms(1000);
      PORTC=0x08;
    __delay_ms(1000);
    }
 }