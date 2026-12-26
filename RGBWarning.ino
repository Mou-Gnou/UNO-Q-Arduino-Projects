/*=======================================================================
WARNING SIGNAL

In this project the two red LEDs are turned ON and OFF alternatively to simulate a warning situation.

Program:RGBWarning
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON LOW
#define OFF HIGH

void setup()
{
    pinMode(LED3_R, OUTPUT); // Set les 3 red as output
    pinMode(LED4_R, OUTPUT); // Set les 4 red as output
}

void loop()
{
    digitalWrite(LED3_R, ON);  // LED3 red ON
    digitalWrite(LED4_R, OFF); // LED4 red OFF
    delay(500);                // Wait 500ms

    digitalWrite(LED4_R, ON);  // Turn ON the LED4 red
    digitalWrite(LED3_R, OFF); // Turn OFF the LED3 red
    delay(500);                // Wait 500ms
}
