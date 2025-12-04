#include <htc.h>
unsigned int arr[]={0X3F,0X06,0X5B,0X4F,0X66,0X6D,0X7D,0X07,0X7F,0X6F,0X77,0X7C,0X39,0X5E,0X79,0X71};
void main(void)
 {
   int i;
   TRISC = 0X00;
   while(1){
   for(i=0;i<16;i++){
   PORTC=arr[i];
   __delay_ms(1000);
   }
   }
 }