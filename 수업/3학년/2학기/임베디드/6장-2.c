#include <mega128.h>
 #include <delay.h>    
 
 #define LED_CON          *((unsigned char *)0x8000)
#define SET_CON           *((unsigned char *)0x8100)
#define LCD_CON           *((unsigned char *)0x8200) 
#define LCD_DATABUS     *((unsigned char *)0x8300)
#define DOT_YELLOW        *((unsigned char *)0x8400)
#define DOT_RED          *((unsigned char *)0x8500)
#define STEPMOR           *((unsigned char *)0x8600)
#define DCSERVO          *((unsigned char *)0x8700)

#define Buzz 6
 #define Relay1 0
 #define Relay2 1
  
  
#define Relay1_on 1<<Relay1
 #define Relay2_on 1<<Relay2
 #define Buzz_on   1<<Buzz
#define Relay1_off 0<<Relay1
 #define Relay2_off 0<<Relay2
 #define Buzz_off   0<<Buzz
 #define SW1 PINB.0
 #define SW2 PINB.1
 void main()
 {
 //---AVR ATmega128-F Board initialization--             
MCUCR=0X80; //enable External memory and I/O control    
//---External I/O initialization       
LED_CON=0X00;       
// LED GLCD Control bus
 SET_CON=0X00;       
LCD_CON=0X00;       
// FND, Buzzer, RELAY Control bus
 // TLCD, GLCD Control bus
 LCD_DATABUS=0X00;   // LCDs, FND, Dotmatrix Data bus
 DOT_YELLOW=0X00;    
// Dotmatrix Yellow LED
 DOT_RED=0X00;       
STEPMOR=0X00;       
DCSERVO=0X00;       
// Dotmatrix Yellow RED
 // Stepping Motor Control bus
 // DC, Servo Motor Control bus     
//----------------------------------------     
while(1)
 {        
if(!SW1) //SW1 누르면!
        {                
        
        SET_CON=(Relay1_on|Relay2_on|Buzz_on);  
        delay_ms(100); //100ms 지연
        SET_CON=(Relay1_on|Relay2_on|Buzz_off); 
        }
        if(!SW2) //SW2 누르면!
        {       
        SET_CON=(Relay1_off|Relay2_off|Buzz_on); 
        delay_ms(100); //100ms 지연
        SET_CON=(Relay1_off|Relay2_off|Buzz_off);
        }
    }
 }
