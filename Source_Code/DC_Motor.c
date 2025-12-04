#include <htc.h>
void main(){
TRISB=0X00;
while(1){
PORTB=0X05;
__delay_ms(1000);
PORTB=0X00;
__delay_ms(1000);
PORTB=0X0A;
__delay_ms(1000);
PORTB=0X00;
__delay_ms(1000);
PORTB=0X06;
__delay_ms(1000);
PORTB=0X00;
__delay_ms(1000);
PORTB=0X09;
__delay_ms(1000);
PORTB=0X00;
__delay_ms(1000);
}
}