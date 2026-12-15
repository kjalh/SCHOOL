 #include <mega128.h>
 #include <delay.h>
 #include <stdio.h>
 #define LED_CON      *((unsigned char *)0x8000)      
#define SET_CON          *((unsigned char *)0x8000) 
#define LCD_CON            *((unsigned char *)0x8200) 
#define LCD_DATABUS         *((unsigned char *)0x8300)
#define DOT_YELLOW         *((unsigned char *)0x8400) 
#define DOT_RED             *((unsigned char *)0x8500) 
#define STEPMOR             *((unsigned char *)0x8600) 
#define DCSERVO          *((unsigned char *)0x8700)

 
void main(void)
 {
 int i=0;
 unsigned char buff=0;
DDRB=0x00;  //PORTB INPUTPORT Set
 MCUCR=0X80; //enable External memory and I/O control 

//---External I/O initialization       
LED_CON=0X00;       // LED GLCD Control bus
 SET_CON=0X00;       // FND, Buzzer, RELAY Control bus
 LCD_CON=0X00;       // TLCD, GLCD Control bus
 LCD_DATABUS=0X00;   // TLCD, GLCD, FND, Dotmatrix Data bus
 DOT_YELLOW=0X00;    // Dotmatrix Yellow LED
 DOT_RED=0X00;       // Dotmatrix Yellow RED
 STEPMOR=0X00;       // Stepping Motor Control bus
 DCSERVO=0X00;       // DC, Servo Motor Control bus     
//----------------------------------------     
buff=0x01;
 while (1)
 {           
    for(i=0;i<8;i++)
    {
    LED_CON=buff;
    delay_ms(500);
    buff=buff<<1;
    }
    if(buff==0)
    {
     buff=0x01;
    }
 }
 }