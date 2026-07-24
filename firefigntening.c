  #include<LPC21xx.h>
#include "lcdheader.h"
#define IN1 1<<16
#define IN2 1<<17
#define IN3 1<<4
#define IN4 1<<5
#define fs 14
#define rel 1<<20
void UART0_INIT(void);
unsigned char UART0_RX(void);
void forward(void);
void backward(void);
void left(void);
void right(void);
void stop(void);
void pump_on(void);
void pump_off(void);
unsigned char UART0_btcmd(void);
int main()
{
unsigned char ch;
UART0_INIT();
IODIR0|=(IN3|IN4|rs|E);
IODIR1|=(IN1|IN2|rel|LCD_D);
LCD_INIT();
LCD_COMMAND(0x01);
LCD_COMMAND(0x80);
LCD_STR("RESCUE BOT"); 
pump_off();
delay_second(5);
while(1)
{

if(UART0_btcmd())
{
ch=UART0_RX();

switch(ch)
{
case 'F':LCD_COMMAND(0x01);LCD_COMMAND(0x80);LCD_STR("RESCUE BOT");LCD_COMMAND(0xc0);LCD_STR("FORWARD              ");forward();break;
case 'B':LCD_COMMAND(0x01);LCD_COMMAND(0x80);LCD_STR("RESCUE BOT");LCD_COMMAND(0xc0);LCD_STR("BACKWARD             ");backward();break;
case 'L':LCD_COMMAND(0x01);LCD_COMMAND(0x80);LCD_STR("RESCUE BOT");LCD_COMMAND(0xc0);LCD_STR("LEFT                 ");left();break;
case 'R':LCD_COMMAND(0x01);LCD_COMMAND(0x80);LCD_STR("RESCUE BOT");LCD_COMMAND(0xc0);LCD_STR("RIGHT                ");right();break;
case 'S':LCD_COMMAND(0x01);LCD_COMMAND(0x80);LCD_STR("RESCUE BOT");LCD_COMMAND(0xc0);LCD_STR("STOP                 ");stop();break;
}
}
if(((IOPIN0>>fs)&1)==0)
{
LCD_COMMAND(0XC0);
LCD_STR("FIRE DETECTED");
stop();
pump_on();
delay_second(2);
while(((IOPIN0>>fs)&1)==0);	
pump_off();
LCD_COMMAND(0x01);
LCD_COMMAND(0x80);
LCD_STR("RESCUE BOT ACTIVE");	
LCD_COMMAND(0Xc0);
LCD_STR("FIRE NOT DETECTED");	  
delay_second(2);
}
/*else
{
stop();
pump_off();	
LCD_COMMAND(0X01);
LCD_COMMAND(0x80);
LCD_STR("RESCUEBOT ACTIVE");
LCD_COMMAND(0XC0);
LCD_STR("FIRE NOTDETECTED");
delay_mssecond(10);			
}*/
}
}
void forward(void)
{
IOSET0|=IN3;
IOCLR0|=IN4;
IOSET1|=IN1;
IOCLR1|=IN2;
}
void backward(void)
{
IOSET0|=IN4;
IOCLR0|=IN3;
IOSET1|=IN2;
IOCLR1|=IN1;
}
void left(void)
{
IOSET0|=IN3;
IOCLR0|=IN4;
IOSET1|=IN2;
IOCLR1|=IN1;
}  
 void right(void)
{
IOSET0|=IN4;
IOCLR0|=IN3;
IOSET1|=IN1;
IOCLR1|=IN2;
}
void stop(void)
{
IOCLR0|=IN3|IN4;
IOCLR1|=IN1|IN2;
}
void UART0_INIT(void)
{
PINSEL0|=0X5;
U0LCR=0X83;
U0DLL=97;
U0DLM=0;
U0LCR=0X03;
}
unsigned char UART0_RX(void)
{
while((U0LSR&1)==0);
return U0RBR;
}
void pump_on(void)
{
 IOCLR1|=rel;
}
void pump_off(void)
{
IOSET1|=rel;
}
unsigned char UART0_btcmd(void)
{
return(U0LSR&1);
}
