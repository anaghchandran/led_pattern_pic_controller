/*
 * File:   main.c
 * Author: Anagh cs.
 *A03 - Implement multiple patterns on LEDs controlled by switches
 * Created on 9 August, 2024, 3:54 PM
 */


#include <xc.h>
#include "main.h"
#include "digital_keypad.h"
 unsigned long int i=0;
 int flag=0;
 int flag1=0;          
 int flag2=0;
 int flag3=0;


void pattern1(void)
{
    if( i++ == 10000)   
    {
        i=0;
        if(flag1 == 0)
        {
            if( flag2 == 0)
            {
                if( flag3 == 0)
                {
                   PORTB = (PORTB << 1) | 1;   //to turn on led left to right one by one
                   if( PORTB == 0xff)         //till all are turn on
                   {
                       flag3=1;
                   }
                }
                else
                {
                    PORTB =PORTB << 1;    //turnn off from left to right one by one
                     if( PORTB == 0x00)       //till all get turn off 
                     {
                        flag2=1;
                     }
                }
            }
            else
            {
               PORTB = (PORTB >> 1) | 0x80;    //turn onn from right to left 
               if( PORTB == 0xff)   //untill all onn
               {
                   flag1=1;
               }
            }
        }
        else
        {
            PORTB = PORTB >> 1;   //turning off one by one
            if( PORTB == 0x00)  //untill all off
            {
                flag1=0;   //reseting all the flag
                flag2=0;
                flag3=0;
            }
        }
    }  
}

void pattern2()
{
        if( i++ == 10000)
        {
            i=0;
            if( flag == 0)
            {
                PORTB = (PORTB << 1 )| 1;
                if( PORTB == 0xFF)
                {
                    flag=1;
                }
            }
            else
            {
                PORTB =PORTB >> 1;
                if(PORTB == 0x00)
                {
                    flag=0;
                    //flag1=0;
                }
            }
        }
}
void pattern3()
{
    if( i++ == 10000)
       {
           PORTB=0xAA;
       }
       else if( i == 20000)
       {
           i=0;
           PORTB=0x55;
       }
}
void pattern4()
{
    if( i++ == 10000)
    {
        PORTB=0xf0;
    }
    else if( i == 20000)
    {
        i=0;
        PORTB=0x0f;
    }
}


static void init_config(void)
{
	ADCON1 = 0x0F;

	TRISB = 0x00;
    PORTB = 0x00;
	//LED1 = OFF;

	init_digital_keypad();
}

void main(void)
{
	unsigned char key;
	unsigned short i;
    int ff=0;

	init_config();

	while (1)
	{
		key = read_digital_keypad(STATE_CHANGE);  //calling function store result in key
		//glow_on_press(key);
        if(key == SWITCH1 )   //comparing
        {
            ff=1;   //set flag 
            i=0;    //to reset 
            PORTB=0x00; //start from begining
            
        }
        else if(key == SWITCH2 )
        {
           ff=2;
            i=0;
            PORTB=0x00;
            
        }
        else if(key == SWITCH3 )
        {
            ff=3;
            i=0;
            PORTB=0x00;
            
        }
        else if(key == SWITCH4 )
        {
            ff=4;
            i=0;
            PORTB=0x00;
            
        }
        
        
        if( ff == 1)   //checking flag and calling function
        {
            pattern1();
        }
       else if( ff == 2)
        {
            pattern2();
        }
        else if ( ff == 3)
        {
            pattern3();
        }
        else if( ff == 4)
        {
            pattern4();
        }
	}
}