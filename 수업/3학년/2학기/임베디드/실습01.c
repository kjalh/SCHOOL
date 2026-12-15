#include <mega128.h>
#define LED_CON          
#define SET_CON       
#define LCD_CON          
#define LCD_DATABUS     
#define DOT_YELLOW      
#define DOT_RED       
#define STEPMOR       
#define DCSERVO       

void main(void)
 {
 *((unsigned char *)0x8000) 
*((unsigned char *)0x8100) 
*((unsigned char *)0x8200) 
*((unsigned char *)0x8300) 
*((unsigned char *)0x8400) 
*((unsigned char *)0x8500) 
*((unsigned char *)0x8600) 
*((unsigned char *)0x8700) 
DDRB=0x00;  //PORTB INPUTPORT Set
 MCUCR=0X80; //enable External memory and I/O control  
//---External I/O Device Initialization      
LED_CON=0X00;       
// LED GLCD Control bus 
SET_CON=0X00;       
LCD_CON=0X00;       
// FND, Buzzer, RELAY Control bus
 // TLCD, GLCD Control bus
 LCD_DATABUS=0X00;   // TLCD, GLCD, FND, Dotmatrix Data bus
 DOT_YELLOW=0X00;    
// Dotmatrix Yellow LED
 DOT_RED=0X00;       
STEPMOR=0X00;       
DCSERVO=0X00;       
// Dotmatrix Yellow RED
 // Stepping Motor Control bus
 // DC, Servo Motor Control bus     
//----------------------------------------     
while (1)
 {  
static unsigned char SW=0;      
SW=PINB;
 switch(SW){
 case 0xfe:LED_CON=0x01;break;
 case 0xfd:LED_CON=0x02;break;
 case 0xfb:LED_CON=0x04;break;
 case 0xf7:LED_CON=0X08;break;   
case 0xef:LED_CON=0X10;break;
 case 0xdf:LED_CON=0X20;break; 
case 0xbf:LED_CON=0X40;break;
 case 0x7f:LED_CON=0X80;break;           
default:LED_CON=0X00;break;   
}
 }
 }