/**
  Generated Main Source File
  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules selected in the GUI.
    Generation Information :
        Product Revision  :  PIC10 / 0PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC18F26K22
        Driver Version    :  2.00
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
*/



#include "mcc_generated_files/mcc.h"
 
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "system.h"








/*
  Main application
 */



unsigned int a,b,c,i,temp,measure;
float V_Voltage;
char config_status,count;
char PARKED_COLUR,FREE_COLOUR;
unsigned int parked_Heigh_min,parked_Heigh_max,free_Heigh_max,free_Heigh_min,Offset_Height,Dead_Height;
unsigned char dip_value,Gateway_Time_out,Time_out_Sec;
char buffer [sizeof(int)*8+1];



void main(void)


{
    // Initialize the device
    SYSTEM_Initialize();

    // If using interrupts in PIC18 High/Low Priority Mode you need to enable the Global High and Low Interrupts
    // If using interrupts in PIC Mid-Range Compatibility Mode you need to enable the Global and Peripheral Interrupts
    // Use the following macros to:

    // Enable the Global Interrupts
  INTERRUPT_GlobalInterruptHighEnable();
  
    // Disable the Global Interrupts
   //INTERRUPT_GlobalInterruptHighDisable();
    // Enable the Peripheral Interrupts
  
  INTERRUPT_PeripheralInterruptEnable();
  
    // Disable the Peripheral Interrupts
    //INTERRUPT_PeripheralInterruptDisable();

  
    LED_RED_SetDigitalOutput();
    LED_GREEN_SetDigitalOutput();
    LED_BLUE_SetDigitalOutput();
    TRIG_SetDigitalOutput();
    REDE_SetDigitalOutput();
    
    
    
    ECHO_SetDigitalInput();
    DSW0_SetDigitalInput();
    DSW1_SetDigitalInput();
    DSW2_SetDigitalInput();
    DSW3_SetDigitalInput();
    DSW4_SetDigitalInput();
    
  
    
    
    
    
    
    
      LED_RED_SetLow();
      LED_GREEN_SetLow();
      LED_BLUE_SetLow();
      __delay_ms(2000);
      


      
      //DATAEE_WriteByte (1,1);
     holdingReg[40]=256 *DATAEE_ReadByte(2) + DATAEE_ReadByte(1) ;
      __delay_ms(50);
     holdingReg[41]=256 *DATAEE_ReadByte(4) + DATAEE_ReadByte(3) ;
     __delay_ms(50);
     holdingReg[42]=256 *DATAEE_ReadByte(6) + DATAEE_ReadByte(5) ;
     __delay_ms(50);
     holdingReg[43]=256 *DATAEE_ReadByte(8) + DATAEE_ReadByte(7) ;
     __delay_ms(50);
     holdingReg[44]=256 *DATAEE_ReadByte(10) + DATAEE_ReadByte(9) ;
     __delay_ms(50);
     holdingReg[45]=256 *DATAEE_ReadByte(12) + DATAEE_ReadByte(11) ;
     __delay_ms(50);
     holdingReg[46]=256 *DATAEE_ReadByte(14) + DATAEE_ReadByte(13) ;
     __delay_ms(50);
     holdingReg[47]=256 *DATAEE_ReadByte(16) + DATAEE_ReadByte(15) ;
     __delay_ms(50);
     holdingReg[48]=256 *DATAEE_ReadByte(18) + DATAEE_ReadByte(17) ;
     __delay_ms(50);
     

     
        
     PARKED_COLUR=holdingReg[40];
     FREE_COLOUR=holdingReg[41];
     Offset_Height=holdingReg[42];
     parked_Heigh_min=holdingReg[43];
     parked_Heigh_max=holdingReg[44];
     free_Heigh_min=holdingReg[45];
     free_Heigh_max=holdingReg[46];
     config_status=holdingReg[48];
     Gateway_Time_out=holdingReg[47];
     
     
     
     
     
     
     
             
     
      while (config_status!=1)
      {
       
          
          LED_COLOR (7);
           __delay_ms(500);
          if(EUSART1_DataReady)
    
    {
              k=0;
             messageLength= eusart1RxCount;
        while (eusart1RxCount!=0)
        
        {
            
            
        received[k++]=EUSART1_Read();
       
        }
                      
            decodeIt();
      
        //TRISD,TRISC = 0;
     
       //holdingReg[33]=230;
      // holdingReg[34]=5690;
      // holdingReg[35]=790;
  
      
   // LED_GREEN_LAT = coils[0];
    //LED_RED_LAT  = coils[1];
    //LED_BLUE_LAT  = coils[2];
     
    
      config_status=holdingReg[48];
      
      
      
      
     
      
      if(config_status==1)
          
      {
      
       for (i=0;i<5;i++)
            {
            
             LED_COLOR (2);
            __delay_ms(500);
            LED_COLOR (0);
            __delay_ms(500);
            }
      
      }

          
          }
          
  
      }
     
            
         measure=free_Heigh_max;  
         
         flag=0;
         write_flag=holdingReg[49];
           holdingReg[48]=0;
         
           
       
         
         
         
     while(1)
       
       
       {
 
         
         
     PARKED_COLUR=holdingReg[40];
     FREE_COLOUR=holdingReg[41];
     Offset_Height=holdingReg[42];
     parked_Heigh_min=holdingReg[43];
     parked_Heigh_max=holdingReg[44];
     free_Heigh_min=holdingReg[45];
     free_Heigh_max=holdingReg[46];
     config_status=holdingReg[48];
     Gateway_Time_out=holdingReg[47];
     write_flag=holdingReg[49];
     
     
             
             
             __delay_ms(75);
             
             
             
                 if (flag==1)
                 
                 {                                   
                     
                      Time_out_veriyable++;
                 
                  if (Time_out_veriyable>1200)
                      
                  {
                      Time_out_veriyable=0;
                      Time_out_Sec++;
                      
                 if( Gateway_Time_out>=Time_out_Sec)
                     
                 {
                     
                         Time_out_Sec=0;
                         LED_COLOR (0);
                        __delay_ms(500);
                 
                 }
                  
                  }
                                  
                 }
            
                        
             
             if(write_flag==1&&config_status==1)
             {
                 
                 write_flag=0;
             holdingReg[49]=0;
             // holdingReg[48]=0;
                 
                  
             DATAEE_WriteByte(0x02, Hi(holdingReg[40])) ;
            __delay_ms(50); 
            DATAEE_WriteByte(0x01, Lo(holdingReg[40])) ;
            __delay_ms(50); 
                  
                   DATAEE_WriteByte(0x04, Hi(holdingReg[41])) ;
__delay_ms(50); 
   DATAEE_WriteByte(0x03, Lo(holdingReg[41])) ;
__delay_ms(50); 

                  
                   DATAEE_WriteByte(0x06, Hi(holdingReg[42])) ;
__delay_ms(50); 
   DATAEE_WriteByte(0x05, Lo(holdingReg[42])) ;
__delay_ms(50); 

                  
                   DATAEE_WriteByte(8, Hi(holdingReg[43])) ;
__delay_ms(50); 
   DATAEE_WriteByte(7, Lo(holdingReg[43])) ;
__delay_ms(50); 


                   DATAEE_WriteByte(10, Hi(holdingReg[44])) ;
__delay_ms(50); 
   DATAEE_WriteByte(9, Lo(holdingReg[44])) ;
__delay_ms(50); 

                   DATAEE_WriteByte(12, Hi(holdingReg[45])) ;
__delay_ms(50); 
   DATAEE_WriteByte(11, Lo(holdingReg[45])) ;
__delay_ms(50); 


                   DATAEE_WriteByte(14, Hi(holdingReg[46])) ;
__delay_ms(50); 
   DATAEE_WriteByte(13, Lo(holdingReg[46])) ;
__delay_ms(50); 


                   DATAEE_WriteByte(16, Hi(holdingReg[47])) ;
__delay_ms(50); 
   DATAEE_WriteByte(15, Lo(holdingReg[47])) ;
__delay_ms(50); 

       
                            DATAEE_WriteByte(18, Hi(holdingReg[48])) ;
__delay_ms(50); 
   DATAEE_WriteByte(17,Lo(holdingReg[48])) ;
__delay_ms(50);     
             
              holdingReg[48]=0;
              
             
             }
             
             
             
                 
                 
              while (flag==0) 
                
                {
                    
              INTERRUPT_GlobalInterruptHighDisable();
              Distance_measure ();
              INTERRUPT_GlobalInterruptHighEnable(); 
                    __delay_ms(100);
                    Time_out_Sec=0;
                    Time_out_veriyable=0;
                    
                    
                  
             if ((b<a)&&(a<c))
             
             {
                 
                measure=a;
                count++;
             }
                     
            else 
                 
             {
                 measure=a;
             count=0;        
             }
                  
                                   
                    if (count==5)
                        
                    {
                 flag=1;
                 count=0;
                    
                    
                    
                  // holdingReg[48]=1;  
                     
                  if(parked_Heigh_min<=measure && measure<parked_Heigh_max) 
         {
              LED_COLOR (PARKED_COLUR);
              holdingReg[33]=1;
    
         }
                 
                  else if(measure>=parked_Heigh_max && free_Heigh_min>measure ) 
                  {
                  
                  
                     holdingReg[33]=2;  
                                   
                  }
                 
    
                  else  if(free_Heigh_min<= measure && measure<free_Heigh_max) 
         {
         LED_COLOR (FREE_COLOUR);
              holdingReg[33]=0;
         }
    
    
    
        else 
              
             
         {             
             LED_COLOR (0);
             holdingReg[33]=3;
             
         }    
            
                 
                    }
                              
                     
                     
                dip_value = SlaveAddress; 
       holdingReg[30]=dip_value;
       V_Voltage=ADC_GetConversion(0);
       V_Voltage =V_Voltage*0.0763/10.0;
       holdingReg[31]= V_Voltage;
       holdingReg[32]=measure;          
                     
                        
       
          if(EUSART1_DataReady)
    
    {
              k=0;
             
             messageLength= eusart1RxCount;
        while (eusart1RxCount!=0)
        
        {
            
            
        received[k++]=EUSART1_Read();
       
        }
                      
            decodeIt();
                    

          
          }
             
                     
                }
                   
      
       dip_value = SlaveAddress; 
       holdingReg[30]=dip_value;
       V_Voltage=ADC_GetConversion(0);
       V_Voltage =V_Voltage*0.0763/10.0;
       holdingReg[31]= V_Voltage;
       holdingReg[32]=measure;  
   
                    
                     
     
        //LED_COLOR (DATAEE_ReadByte(40));
       
          
       
       
          if(EUSART1_DataReady)
    
    {
              k=0;
             
             messageLength= eusart1RxCount;
        while (eusart1RxCount!=0)
        
        {
            
            
        received[k++]=EUSART1_Read();
       
        }
                      
            decodeIt();
                    

          
          }
             
     
       
       
          
          
       }
       
         
      
      
      
}
/**
 End of File
*/





void Distance_measure(void)


{

      
       TMR1_WriteTimer(0); 
          
           TRIG_SetHigh();
           //  RB0 = 1;               //TRIGGER HIGH
    __delay_us(15);               //10uS Delay
    TRIG_SetLow();                //TRIGGER LOW

    while(!ECHO_GetValue());           //Waiting for Echo
    TMR1_StartTimer(); //TMR1ON = 1;               //Timer Starts
    while(ECHO_GetValue());            //Waiting for Echo goes LOW
    TMR1_StopTimer( );//TMR1ON = 0;               //Timer Stops

    a =  TMR1_ReadTimer();   //Reads Timer Value
    //a = a/6;                //Converts Time to Distance
    a = a/117;                //Converts Time to Distance
    //a = a/2; 
    
    
    //a = a*2; 
         
    a = a + 1;
    
    
    
     if (a<Offset_Height)
        a=Offset_Height;
        
    
    
   b=measure-10;
   c=measure+10;
    
    return ;
            
            
}


void SendCmdToModem(unsigned char*s)

 {
int i=0;


while(i<strlen(s))
{
    if(EUSART1_is_tx_ready())
    {
   EUSART1_Write(s[i]);
                
i++;
    }
}


}
 
 

void value (unsigned char x)
    

{
    
    
 if (EUSART1_is_tx_ready())
    {
   EUSART1_Write(x);
                

    }
  
}

int LED_COLOR (char c)

{

int a=(int)c;

switch (a)

{

    
    
case 0:


  LED_RED_SetLow();
     LED_GREEN_SetLow();
     LED_BLUE_SetLow();

break; 



case 1:
    
    
    LED_BLUE_SetHigh();
    LED_RED_SetLow();
    LED_GREEN_SetLow();
     

break;

case 2:

  LED_GREEN_SetHigh();
  LED_RED_SetLow();
  LED_BLUE_SetLow();



break;

case 3:

    LED_BLUE_SetHigh();
    LED_GREEN_SetHigh();
    LED_RED_SetLow();



break;

case 4:
    
    
    LED_RED_SetHigh() ;
    LED_GREEN_SetLow();
    LED_BLUE_SetLow();

break;

case 5:
 LED_RED_SetHigh() ;
 LED_BLUE_SetHigh();
 LED_GREEN_SetLow();

break;



case 6:
LED_RED_SetHigh() ;
LED_GREEN_SetHigh();
LED_BLUE_SetLow();
break;


case 7:
LED_RED_SetHigh() ;
LED_GREEN_SetHigh();
LED_BLUE_SetHigh();
break;




}
}
