#include <mega128.h>
#include <delay.h>
 #include <stdio.h>
 
#define LED_CON  *((unsigned char *)0x8000)
#define SET_CON     *((unsigned char *)0x8100)
#define LCD_CON       *((unsigned char *)0x8200)
#define LCD_DATABUS   *((unsigned char *)0x8300)
#define DOT_YELLOW    *((unsigned char *)0x8400)
#define DOT_RED      *((unsigned char *)0x8500)
#define STEPMOR     *((unsigned char *)0x8600)
#define DCSERVO    *((unsigned char *)0x8700)

void main(void)
{
  int i=0;
 unsigned char buff=0;
DDRB=0x00;	//PORTB INPUTPORT Set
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
  case 0xfe:    //1번
        LED_CON = 0x01;
        LED_CON = 0x04;
        LED_CON = 0x10;
        LED_CON = 0x40;
        break;        
   
 case 0xfd:     //2번
        LED_CON=0x02; 
        LED_CON=0X08; 
        LED_CON=0X20;
        LED_CON=0X80;
        break;   
           
 case 0xfb:         //3번
        buff=0x80;   
        for(i=0;i<8;i++)
        {
            LED_CON=buff;
            delay_ms(500);
            buff=buff>>1;
        }
        if(buff==0)
        {
            buff=0x80;
        }
        break;
 
 case 0xf7:         //4번
        buff=0x01;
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
        break;
case 0xef:        //5번
        LED_CON = 0x01;
        LED_CON=0x02; 
        LED_CON = 0x04;
        LED_CON=0X08; 
        LED_CON = 0x10;
        LED_CON=0X20;
        LED_CON = 0x40;
        LED_CON=0X80;
        break;   
        
 case 0xdf:       //6번
        buff=0x80;   
        for(i=0;i<8;i++)
        {
            LED_CON=buff;
            delay_ms(500);
            buff=buff>>2;
        }
        if(buff==0)
        {
            buff=0x80;
        }
        break;         
 case 0xbf:
         buff=0x01;
        for(i=0;i<8;i++)
        {
            LED_CON=buff;
            delay_ms(500);
            buff=buff<<2;
        }
        if(buff==0)
        {
            buff=0x01;
        }
        break;
             
 case 0x7f: //8번 gpt도움   
        LED_CON = 0x01 | 0x04 | 0x10 | 0x40;  // 홀수 비트 모두 켜기
        delay_ms(500);                        // 500ms 유지
        //LED_CON = 0x00;                       // 모두 끄기
        //delay_ms(500);                        // 500ms 유지
    
        // 짝수 비트 (2, 8, 32, 128) 한 번에 켜기
        LED_CON = 0x02 | 0x08 | 0x20 | 0x80;  // 짝수 비트 모두 켜기
        delay_ms(500);                        // 500ms 유지
        //LED_CON = 0x00;                       // 모두 끄기
        //delay_ms(500);                        // 500ms 유지 
        
        
default:LED_CON=0X00;break;   
}
 }
 }




