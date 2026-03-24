#include <cstdio>
#define USER_BUTTON PC_13

#include "mbed.h"
#include "motor.h"
#include "tunes.h"
#include "pwm_tone.h"

#define TIME_PERIOD     10              // Constant compiler Values here 10 equates to 10ms or 100Hz base Frequency
#define D11x            PA_7_ALT0       // PWMOut class with argument D11 uses same timer as buzzer, so use ALT0 as a fix
                                        // Info regarding tim channels mbed-os/targets/TARGET_STM/STAGET_STM32F4/TARGET_STM32F439xI/PeripheralPins.c


DigitalIn switch1(D4);         //Instance of the DigitalIn class called 'microswitch1' ORANGE
DigitalIn switch2(D3);         //Instance of the DigitalIn class called 'microswitch2' YELLOW
DigitalIn myButton(USER_BUTTON);    //Instance of the DigitalIn class called 'myButton'   
DigitalOut greenLED(LED1);          //Instance of the DigitalOut class called 'greenLED'


Motor Wheel(D13,D11x,D9,D10);        //Instance of the Motor Class called 'Wheel' see motor.h and motor.cpp

UnbufferedSerial ser(USBTX,USBRX,115200);   // Serial object for printing info

int main ()
{
    // Clear the terminal and print an intro
    printf("\033[2J\033[1;1H\r\n");
    printf("Plymouth University PROJ100 2025/26 Demonstration\n\r");

    // Set the PWM frequency
    Wheel.Period_in_ms(TIME_PERIOD);                

    // Ensure our motors are stopped at the beginning
    Wheel.Stop();

    // Wait for the blue button to be pressed
    printf("Press Blue Button To Begin\n\r");
    while (myButton == 0){
        greenLED = !greenLED; ThisThread::sleep_for(100ms);
    }
    

    // Write the parts of your code which should run only once between here..
    


    // ..and here
 
int counter=0;
    while(true){
        Wheel.Speed(0.5,0.5);
        wait_us(1800000);
        Wheel.Speed(-0.5,-0.5);
        wait_us(1800000);
        Wheel.Speed(0.5,-0.5);
        wait_us(550000);
        Wheel.Speed(0.5,0.5);
        wait_us(100000);
        Wheel.Speed(-0.5,0.5);
        wait_us(550000);
        Wheel.Stop();
    }
}