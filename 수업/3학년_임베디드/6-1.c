 #include <mega128.h>
 #include <delay.h>
 #define LED_CON          *((unsigned char *)0x8000) 
#define SET_CON           *((unsigned char *)0x8100) 
#define LCD_CON           *((unsigned char *)0x8200) 
#define LCD_DATABUS       *((unsigned char *)0x8300)
#define DOT_YELLOW        *((unsigned char *)0x8400)
#define DOT_RED           *((unsigned char *)0x8500)
#define STEPMOR           *((unsigned char *)0x8600)
#define DCSERVO           *((unsigned char *)0x8700)


// External Interrupt 0 service routine
 interrupt [EXT_INT0] void ext_int0_isr(void)
 {
    LED_CON=0XFF;       // LED 8EA ON
    SET_CON=0XFF;       // RELAY, BUZZER, FND ON!  
    LCD_DATABUS=0XFF;   // FND DATA BUS ON!
    delay_ms(1000);     // 1sec Delay
 }
 // Declare your global variables here
 void main(void)
 {
    DDRB=0x00;  //PORTB INPUTPORT Set  
    
    //---AVR ATmega128-F Board initialization             
    MCUCR=0X80; //enable External memory and I/O control     
    
    //---External I/O initialization       
LED_CON=0X00;       // LED GLCD Control bus
 SET_CON=0X00;       // FND, Buzzer, RELAY Control bus
 LCD_CON=0X00;       // TLCD, GLCD Control bus
 LCD_DATABUS=0X00; // LCDs, FND, Dot matrix Data bus
 DOT_YELLOW=0X00;    // Dotmatrix Yellow LED
 DOT_RED=0X00;       // Dotmatrix Yellow RED
 STEPMOR=0X00;       // Stepping Motor Control bus
 DCSERVO=0X00;       // DC, Servo Motor Control bus     
     //----------------------------------------              
    

    // External Interrupt(s) initialization
    // INT0: On
    // INT0 Mode: Low level
    // INT1: Off
    // INT2: Off
    // INT3: Off
    // INT4: Off
    // INT5: Off
    // INT6: Off
    // INT7: Off
    EICRA=0x00;
    EICRB=0x00;
    EIMSK=0x01;
    EIFR=0x01; // 0 번 인터럽트를 사용하므로 0 번 비트만 1 로 클리어 
    // Global enable interrupts
    #asm("sei")
 while (1)
      {
    LED_CON=0x00;       //LED 8EA OFF    
    SET_CON=0X00;       //FND, RELAY, BUZZER OFF      
    LCD_DATABUS=0X00;   //FND DATA BUS OFF    
     
      }
 }
