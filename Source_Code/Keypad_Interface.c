#include <htc.h>
void main(void)
 {
 
 TRISC=0X0F;
 TRISB=0X00;
   
 while (1){
   PORTC = 0XE0;
      if(PORTC==0XEE){PORTB=0x07;}
      if(PORTC==0XED){PORTB=0x66;}
      if(PORTC==0XEB){PORTB=0X06;}
      if(PORTC==0XE7){PORTB=0X71;}
  PORTC = 0xD0;
        if(PORTC == 0xDE) PORTB = 0x7F; 
        if(PORTC == 0xDD) PORTB = 0x6D;  
        if(PORTC == 0xDB) PORTB = 0X5B; 
        if(PORTC == 0xD7) PORTB = 0X3F;  
  PORTC = 0xB0;
        if(PORTC == 0xBE) PORTB = 0x67; 
        if(PORTC == 0xBD) PORTB = 0x7D;  
        if(PORTC == 0xBB) PORTB = 0X4F;  
        if(PORTC == 0xB7) PORTB = 0x79;  
   PORTC = 0x70;
        if(PORTC == 0x7E) PORTB = 0x77; 
        if(PORTC == 0x7D) PORTB = 0x7C;  
        if(PORTC == 0x7B) PORTB = 0x39;  
        if(PORTC == 0x77) PORTB = 0x5E; 
 }
 }