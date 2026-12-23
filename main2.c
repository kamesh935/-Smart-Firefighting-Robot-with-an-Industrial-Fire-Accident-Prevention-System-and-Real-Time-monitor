
#include <LPC21xx.H>
#include "CAN_HEADER.h"
#include "LCD_Header.h"
#define pump1 (1<<10)
#define pump2 (1<<11)
#define led (1<<12)
#define buzz (1<<13)
CAN_MSG m1;
int main(void)

{
    unsigned int fire;
    unsigned int angle;
    VPBDIV = 1;
    IODIR0 |= pump1|pump2|led|buzz;
    IOSET0 |= pump1|pump2|led|buzz;
    LCD_INIT();
    CAN_init();
    LCD_COMMAND(0x80);
    //LCD_STR("FIRE ROBOT");
	LCD_SCROLL_TITLE("CAN-Bus Enabled Smart Firefighting Robot with an Industrial Fire Accident Prevention System and Real-Time Dashboard Monitoring");
    //LCD_COMMAND(0xC0);
    //LCD_STR("SYSTEM READY");
    delay_ms(1000);
    while(1)
    {
        // Wait for CAN message
        CAN_rx(&m1);
        if(m1.id == 0x100)
        {
			
            fire = m1.byteA ;
            angle = m1.byteB;
            LCD_COMMAND(0x01);
            if(fire == 1)

            {
                LCD_COMMAND(0x80);
                LCD_STR("Fire Detected");
                LCD_COMMAND(0xC0);
                LCD_STR("Angle:");
				
                LCD_DATA((angle/100)+'0');
                LCD_DATA(((angle/10)%10)+'0');
                LCD_DATA((angle%10)+'0');
				LCD_COMMAND(0xCB);
                LCD_STR("PS:ON");
                // pump ON
                IOCLR0|= pump1|led|buzz;
				
				

            }
            else
            {
                LCD_COMMAND(0x80);
                LCD_STR("No fire");
				LCD_COMMAND(0x8A);
                LCD_STR("PS:OFF");
                LCD_COMMAND(0xC0);
                LCD_STR("System Normal");


                // pump OFF


                IOSET0 |= pump1|led|buzz;
				

            }

        }

    }

}
