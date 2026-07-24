#include<LPC21XX.H>
void delay_second(unsigned int);
void delay_mssecond(unsigned int);
void delay_second(unsigned int sec)
{
T0PR=15000000-1;
T0TCR=0X01;
 while(T0TC<sec);
T0TCR=0X03;
T0TCR=0X00;
}
void delay_mssecond(unsigned int mssec)
{
T0PR=15000-1;
T0TCR=0X01;
while(T0TC<mssec);
T0TCR=0X03;
T0TCR=0X00;
}
 



