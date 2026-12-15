#include <mega128.h>
 #define LED_CON          *((unsigned char *)0x8000) 
#define SET_CON       *((unsigned char *)0x8100) 
#define LCD_CON          *((unsigned char *)0x8200) 
#define LCD_DATABUS     *((unsigned char *)0x8300) 
#define DOT_YELLOW      *((unsigned char *)0x8400) 
#define DOT_RED       *((unsigned char *)0x8500) 
#define STEPMOR       *((unsigned char *)0x8600) 
#define DCSERVO       *((unsigned char *)0x8700) 
interrupt [TIM0_OVF] void timer0_ovf_isr(void) 
{   
    static unsigned int cnt=0;      //카운터 변수 선언              
                     
    cnt++;                             //1ms 마다 카운터 변수 증가
    if(cnt>=1000)
    {
        LED_CON=0XFF;                
    }    
    if(cnt>=2000)
    {
        LED_CON=0X00; 
 
        cnt=0;
    }  
    TCNT0+=0x06;   // 인터럽트 처리 루틴을 나가지 전 TCNT0 값 초기화
}
 void main()
 {   
    MCUCR=0X80; //enable External memory and I/O control   
    
    TCCR0=0X04;     // Prescaler 분주비 64 설정
    TCNT0=0X06;    // TCNT0 레지스터 초기 값 설정
    TIMSK=0X01;    //TIMER0 오버플로우 인터럽트 허용
//---External I/O initialization       
LED_CON=0X00;       // LED GLCD Control bus
 SET_CON=0X00;       // FND, Buzzer, RELAY Control bus
 LCD_CON=0X00;       // TLCD, GLCD Control bus
 LCD_DATABUS=0X00;   // TLCD, GLCD, FND, Dotmatrix Data bus
 DOT_YELLOW=0X00;    // Dotmatrix Yellow LED
 DOT_RED=0X00;       // Dotmatrix Yellow RED
 STEPMOR=0X00;       // Stepping Motor Control bus
 DCSERVO=0X00;       // DC, Servo Motor Control bus 
         
    #asm("sei")        // SREG = 0X80 과 같은 의미의 어셈블리 명령어
    while(1)    //Endless Loop
    {     
        }
 }
