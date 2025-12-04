#include<htc.h>
void main(void)
{
     TRISC=0X00;
     TRISD=0X01;
     RD3 = 0;
  while(1){
     if(RD0 == 0){
     PORTC =0X01;
   }
   else{
     PORTC=0X00;
   }
 }
 }