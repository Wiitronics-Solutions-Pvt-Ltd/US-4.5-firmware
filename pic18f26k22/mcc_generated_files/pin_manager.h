/**
  @Generated Pin Manager Header File

  @Company:
    Microchip Technology Inc.

  @File Name:
    pin_manager.h

  @Summary:
    This is the Pin Manager file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  @Description
    This header file provides APIs for driver for .
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC18F26K22
        Driver Version    :  2.11
    The generated drivers are tested against the following:
        Compiler          :  XC8 2.36 and above
        MPLAB 	          :  MPLAB X 6.00	
*/

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use 1 of third party software (including open source software) that 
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

#ifndef PIN_MANAGER_H
#define PIN_MANAGER_H

/**
  Section: Included Files
*/

#include <xc.h>

#define INPUT   1
#define OUTPUT  0

#define HIGH    1
#define LOW     0

#define ANALOG      1
#define DIGITAL     0

#define PULL_UP_ENABLED      1
#define PULL_UP_DISABLED     0

// get/set TEMP0 aliases
#define TEMP0_TRIS                 TRISAbits.TRISA0
#define TEMP0_LAT                  LATAbits.LATA0
#define TEMP0_PORT                 PORTAbits.RA0
#define TEMP0_ANS                  ANSELAbits.ANSA0
#define TEMP0_SetHigh()            do { LATAbits.LATA0 = 1; } while(0)
#define TEMP0_SetLow()             do { LATAbits.LATA0 = 0; } while(0)
#define TEMP0_Toggle()             do { LATAbits.LATA0 = ~LATAbits.LATA0; } while(0)
#define TEMP0_GetValue()           PORTAbits.RA0
#define TEMP0_SetDigitalInput()    do { TRISAbits.TRISA0 = 1; } while(0)
#define TEMP0_SetDigitalOutput()   do { TRISAbits.TRISA0 = 0; } while(0)
#define TEMP0_SetAnalogMode()      do { ANSELAbits.ANSA0 = 1; } while(0)
#define TEMP0_SetDigitalMode()     do { ANSELAbits.ANSA0 = 0; } while(0)

// get/set TRIG aliases
#define TRIG_TRIS                 TRISAbits.TRISA1
#define TRIG_LAT                  LATAbits.LATA1
#define TRIG_PORT                 PORTAbits.RA1
#define TRIG_ANS                  ANSELAbits.ANSA1
#define TRIG_SetHigh()            do { LATAbits.LATA1 = 1; } while(0)
#define TRIG_SetLow()             do { LATAbits.LATA1 = 0; } while(0)
#define TRIG_Toggle()             do { LATAbits.LATA1 = ~LATAbits.LATA1; } while(0)
#define TRIG_GetValue()           PORTAbits.RA1
#define TRIG_SetDigitalInput()    do { TRISAbits.TRISA1 = 1; } while(0)
#define TRIG_SetDigitalOutput()   do { TRISAbits.TRISA1 = 0; } while(0)
#define TRIG_SetAnalogMode()      do { ANSELAbits.ANSA1 = 1; } while(0)
#define TRIG_SetDigitalMode()     do { ANSELAbits.ANSA1 = 0; } while(0)

// get/set LED_RED aliases
#define LED_RED_TRIS                 TRISAbits.TRISA4
#define LED_RED_LAT                  LATAbits.LATA4
#define LED_RED_PORT                 PORTAbits.RA4
#define LED_RED_ANS                  ANSELAbits.ANSA4
#define LED_RED_SetHigh()            do { LATAbits.LATA4 = 1; } while(0)
#define LED_RED_SetLow()             do { LATAbits.LATA4 = 0; } while(0)
#define LED_RED_Toggle()             do { LATAbits.LATA4 = ~LATAbits.LATA4; } while(0)
#define LED_RED_GetValue()           PORTAbits.RA4
#define LED_RED_SetDigitalInput()    do { TRISAbits.TRISA4 = 1; } while(0)
#define LED_RED_SetDigitalOutput()   do { TRISAbits.TRISA4 = 0; } while(0)
#define LED_RED_SetAnalogMode()      do { ANSELAbits.ANSA4 = 1; } while(0)
#define LED_RED_SetDigitalMode()     do { ANSELAbits.ANSA4 = 0; } while(0)

// get/set LED_GREEN aliases
#define LED_GREEN_TRIS                 TRISAbits.TRISA3
#define LED_GREEN_LAT                  LATAbits.LATA3
#define LED_GREEN_PORT                 PORTAbits.RA3
#define LED_GREEN_ANS                  ANSELAbits.ANSA3
#define LED_GREEN_SetHigh()            do { LATAbits.LATA3 = 1; } while(0)
#define LED_GREEN_SetLow()             do { LATAbits.LATA3 = 0; } while(0)
#define LED_GREEN_Toggle()             do { LATAbits.LATA3 = ~LATAbits.LATA3; } while(0)
#define LED_GREEN_GetValue()           PORTAbits.RA3
#define LED_GREEN_SetDigitalInput()    do { TRISAbits.TRISA3 = 1; } while(0)
#define LED_GREEN_SetDigitalOutput()   do { TRISAbits.TRISA3 = 0; } while(0)
#define LED_GREEN_SetAnalogMode()      do { ANSELAbits.ANSA3 = 1; } while(0)
#define LED_GREEN_SetDigitalMode()     do { ANSELAbits.ANSA3 = 0; } while(0)

// get/set LED_BLUE aliases
#define LED_BLUE_TRIS                 TRISAbits.TRISA2
#define LED_BLUE_LAT                  LATAbits.LATA2
#define LED_BLUE_PORT                 PORTAbits.RA2
#define LED_BLUE_SetHigh()            do { LATAbits.LATA2 = 1; } while(0)
#define LED_BLUE_SetLow()             do { LATAbits.LATA2 = 0; } while(0)
#define LED_BLUE_Toggle()             do { LATAbits.LATA2 = ~LATAbits.LATA2; } while(0)
#define LED_BLUE_GetValue()           PORTAbits.RA2
#define LED_BLUE_SetDigitalInput()    do { TRISAbits.TRISA2 = 1; } while(0)
#define LED_BLUE_SetDigitalOutput()   do { TRISAbits.TRISA2 = 0; } while(0)

// get/set REDE aliases
#define REDE_TRIS                 TRISAbits.TRISA5
#define REDE_LAT                  LATAbits.LATA5
#define REDE_PORT                 PORTAbits.RA5
#define REDE_ANS                  ANSELAbits.ANSA5
#define REDE_SetHigh()            do { LATAbits.LATA5 = 1; } while(0)
#define REDE_SetLow()             do { LATAbits.LATA5 = 0; } while(0)
#define REDE_Toggle()             do { LATAbits.LATA5 = ~LATAbits.LATA5; } while(0)
#define REDE_GetValue()           PORTAbits.RA5
#define REDE_SetDigitalInput()    do { TRISAbits.TRISA5 = 1; } while(0)
#define REDE_SetDigitalOutput()   do { TRISAbits.TRISA5 = 0; } while(0)
#define REDE_SetAnalogMode()      do { ANSELAbits.ANSA5 = 1; } while(0)
#define REDE_SetDigitalMode()     do { ANSELAbits.ANSA5 = 0; } while(0)

// get/set DSW0 aliases
#define DSW0_TRIS                 TRISCbits.TRISC0
#define DSW0_LAT                  LATCbits.LATC0
#define DSW0_PORT                 PORTCbits.RC0
#define DSW0_SetHigh()            do { LATCbits.LATC0 = 1; } while(0)
#define DSW0_SetLow()             do { LATCbits.LATC0 = 0; } while(0)
#define DSW0_Toggle()             do { LATCbits.LATC0 = ~LATCbits.LATC0; } while(0)
#define DSW0_GetValue()           PORTCbits.RC0
#define DSW0_SetDigitalInput()    do { TRISCbits.TRISC0 = 1; } while(0)
#define DSW0_SetDigitalOutput()   do { TRISCbits.TRISC0 = 0; } while(0)

// get/set DSW1 aliases
#define DSW1_TRIS                 TRISCbits.TRISC1
#define DSW1_LAT                  LATCbits.LATC1
#define DSW1_PORT                 PORTCbits.RC1
#define DSW1_SetHigh()            do { LATCbits.LATC1 = 1; } while(0)
#define DSW1_SetLow()             do { LATCbits.LATC1 = 0; } while(0)
#define DSW1_Toggle()             do { LATCbits.LATC1 = ~LATCbits.LATC1; } while(0)
#define DSW1_GetValue()           PORTCbits.RC1
#define DSW1_SetDigitalInput()    do { TRISCbits.TRISC1 = 1; } while(0)
#define DSW1_SetDigitalOutput()   do { TRISCbits.TRISC1 = 0; } while(0)

// get/set DSW2 aliases
#define DSW2_TRIS                 TRISCbits.TRISC2
#define DSW2_LAT                  LATCbits.LATC2
#define DSW2_PORT                 PORTCbits.RC2
#define DSW2_ANS                  ANSELCbits.ANSC2
#define DSW2_SetHigh()            do { LATCbits.LATC2 = 1; } while(0)
#define DSW2_SetLow()             do { LATCbits.LATC2 = 0; } while(0)
#define DSW2_Toggle()             do { LATCbits.LATC2 = ~LATCbits.LATC2; } while(0)
#define DSW2_GetValue()           PORTCbits.RC2
#define DSW2_SetDigitalInput()    do { TRISCbits.TRISC2 = 1; } while(0)
#define DSW2_SetDigitalOutput()   do { TRISCbits.TRISC2 = 0; } while(0)
#define DSW2_SetAnalogMode()      do { ANSELCbits.ANSC2 = 1; } while(0)
#define DSW2_SetDigitalMode()     do { ANSELCbits.ANSC2 = 0; } while(0)

// get/set DSW3 aliases
#define DSW3_TRIS                 TRISCbits.TRISC3
#define DSW3_LAT                  LATCbits.LATC3
#define DSW3_PORT                 PORTCbits.RC3
#define DSW3_ANS                  ANSELCbits.ANSC3
#define DSW3_SetHigh()            do { LATCbits.LATC3 = 1; } while(0)
#define DSW3_SetLow()             do { LATCbits.LATC3 = 0; } while(0)
#define DSW3_Toggle()             do { LATCbits.LATC3 = ~LATCbits.LATC3; } while(0)
#define DSW3_GetValue()           PORTCbits.RC3
#define DSW3_SetDigitalInput()    do { TRISCbits.TRISC3 = 1; } while(0)
#define DSW3_SetDigitalOutput()   do { TRISCbits.TRISC3 = 0; } while(0)
#define DSW3_SetAnalogMode()      do { ANSELCbits.ANSC3 = 1; } while(0)
#define DSW3_SetDigitalMode()     do { ANSELCbits.ANSC3 = 0; } while(0)

// get/set DSW4 aliases
#define DSW4_TRIS                 TRISCbits.TRISC4
#define DSW4_LAT                  LATCbits.LATC4
#define DSW4_PORT                 PORTCbits.RC4
#define DSW4_ANS                  ANSELCbits.ANSC4
#define DSW4_SetHigh()            do { LATCbits.LATC4 = 1; } while(0)
#define DSW4_SetLow()             do { LATCbits.LATC4 = 0; } while(0)
#define DSW4_Toggle()             do { LATCbits.LATC4 = ~LATCbits.LATC4; } while(0)
#define DSW4_GetValue()           PORTCbits.RC4
#define DSW4_SetDigitalInput()    do { TRISCbits.TRISC4 = 1; } while(0)
#define DSW4_SetDigitalOutput()   do { TRISCbits.TRISC4 = 0; } while(0)
#define DSW4_SetAnalogMode()      do { ANSELCbits.ANSC4 = 1; } while(0)
#define DSW4_SetDigitalMode()     do { ANSELCbits.ANSC4 = 0; } while(0)

// get/set ECHO aliases
#define ECHO_TRIS                 TRISCbits.TRISC5
#define ECHO_LAT                  LATCbits.LATC5
#define ECHO_PORT                 PORTCbits.RC5
#define ECHO_ANS                  ANSELCbits.ANSC5
#define ECHO_SetHigh()            do { LATCbits.LATC5 = 1; } while(0)
#define ECHO_SetLow()             do { LATCbits.LATC5 = 0; } while(0)
#define ECHO_Toggle()             do { LATCbits.LATC5 = ~LATCbits.LATC5; } while(0)
#define ECHO_GetValue()           PORTCbits.RC5
#define ECHO_SetDigitalInput()    do { TRISCbits.TRISC5 = 1; } while(0)
#define ECHO_SetDigitalOutput()   do { TRISCbits.TRISC5 = 0; } while(0)
#define ECHO_SetAnalogMode()      do { ANSELCbits.ANSC5 = 1; } while(0)
#define ECHO_SetDigitalMode()     do { ANSELCbits.ANSC5 = 0; } while(0)

// get/set RC6 procedures
#define RC6_SetHigh()            do { LATCbits.LATC6 = 1; } while(0)
#define RC6_SetLow()             do { LATCbits.LATC6 = 0; } while(0)
#define RC6_Toggle()             do { LATCbits.LATC6 = ~LATCbits.LATC6; } while(0)
#define RC6_GetValue()              PORTCbits.RC6
#define RC6_SetDigitalInput()    do { TRISCbits.TRISC6 = 1; } while(0)
#define RC6_SetDigitalOutput()   do { TRISCbits.TRISC6 = 0; } while(0)
#define RC6_SetAnalogMode()         do { ANSELCbits.ANSC6 = 1; } while(0)
#define RC6_SetDigitalMode()        do { ANSELCbits.ANSC6 = 0; } while(0)

// get/set RC7 procedures
#define RC7_SetHigh()            do { LATCbits.LATC7 = 1; } while(0)
#define RC7_SetLow()             do { LATCbits.LATC7 = 0; } while(0)
#define RC7_Toggle()             do { LATCbits.LATC7 = ~LATCbits.LATC7; } while(0)
#define RC7_GetValue()              PORTCbits.RC7
#define RC7_SetDigitalInput()    do { TRISCbits.TRISC7 = 1; } while(0)
#define RC7_SetDigitalOutput()   do { TRISCbits.TRISC7 = 0; } while(0)
#define RC7_SetAnalogMode()         do { ANSELCbits.ANSC7 = 1; } while(0)
#define RC7_SetDigitalMode()        do { ANSELCbits.ANSC7 = 0; } while(0)

/**
   @Param
    none
   @Returns
    none
   @Description
    GPIO and peripheral I/O initialization
   @Example
    PIN_MANAGER_Initialize();
 */
void PIN_MANAGER_Initialize (void);

/**
 * @Param
    none
 * @Returns
    none
 * @Description
    Interrupt on Change Handling routine
 * @Example
    PIN_MANAGER_IOC();
 */
void PIN_MANAGER_IOC(void);



#endif // PIN_MANAGER_H
/**
 End of File
*/