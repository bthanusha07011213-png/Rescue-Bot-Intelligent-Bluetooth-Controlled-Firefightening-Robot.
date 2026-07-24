#include<LPC21XX.H>
#include"delay.h"
#define LCD_D 0xFF<<23
#define rs 1<<8
#define E 1<<9
void LCD_INIT(void);
void LCD_COMMAND(unsigned char);
void LCD_DATA(unsigned char);
void LCD_STR(unsigned char *);                                                                  
void LCD_INIT(void)
{
 IODIR1|=LCD_D;
 IODIR0|=rs|E;
 LCD_COMMAND(0X01);
 LCD_COMMAND(0X02);
 LCD_COMMAND(0X0C);
 LCD_COMMAND(0X38);
}
void LCD_COMMAND(unsigned char cmd)
{
IOCLR1|=LCD_D;
IOSET1|=cmd<<23;
IOCLR0=rs;
IOSET0=E;
delay_mssecond(2);
IOCLR0=E;
}
void LCD_DATA(unsigned char data)
{
IOCLR1|=LCD_D;
IOSET1|=data<<23;
IOSET0=rs;
IOSET0=E;
delay_mssecond(2);
IOCLR0=E;
}
 void LCD_STR(unsigned char *p)
{
while(*p)
{
LCD_DATA(*p++);
}
}

