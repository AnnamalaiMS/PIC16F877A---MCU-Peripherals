#include<pic.h>

#define rs RB0
#define rw RB1
#define en RB2
#define delay for(j=0;j<1000;j++)

int j;

void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char *s);

void main()
{
    unsigned int i;
    TRISC=TRISB0=TRISB1=TRISB2=0;
    lcd_init();
    cmd(0x80); //forcing the cursor at 0x8A position
    show("CAREER LADDER");
    while(1) {
        for(i=0;i<15000;i++);
        cmd(0x18);
        for(i=0;i<15000;i++);
    }   
}

void lcd_init()
{
    cmd(0x38);
    cmd(0x0c);
    cmd(0x06);
    cmd(0x80);
}
void cmd(unsigned char a)
{
    PORTC=a;
    rs=0;
    rw=0;
    en=1;
    delay;
    en=0;
}

void dat(unsigned char b)
{
    PORTC=b;
    rs=1;
    rw=0;
    en=1;
    delay;
    en=0;
}

void show(unsigned char *s)
{
    while(*s) {
        dat(*s++);
    }
}