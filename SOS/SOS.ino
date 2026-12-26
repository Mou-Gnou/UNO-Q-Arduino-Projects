/*=======================================================================
LED FLASHING SOS

This program blinks LED3_R in the form of SOS signal

Program:SOS
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON LOW   // Define ON
#define OFF HIGH // Define OFF

void setup()
{
    pinMode(LED3_R, OUTPUT); // Configure LED as output
}

void loop()
{
    for (int i = 0; i < 3; i++) // Send S - Loop for 3 times
    {
        digitalWrite(LED3_R, ON);  // Turn ON the LED
        delay(200);                // Wait 200ms
        digitalWrite(LED3_R, OFF); // Turn OFF the LED
        delay(200);                // Wait 200ms
    }
    delay(500); // Wait 500ms before repeating

    for (int i = 0; i < 3; i++) // Send O - Loop for 3 times
    {
        digitalWrite(LED3_R, ON);  // Turn ON the LED
        delay(600);                // Wait 600ms
        digitalWrite(LED3_R, OFF); // Turn OFF the LED
        delay(200);                // Wait 200ms
    }
    delay(500); // Wait 500ms before repeating

    for (int i = 0; i < 3; i++) // Send S - Loop for 3 times
    {
        digitalWrite(LED3_R, ON);  // Turn ON the LED
        delay(200);                // Wait 200ms
        digitalWrite(LED3_R, OFF); // Turn OFF the LED
        delay(200);                // Wait 200ms
    }
    delay(500); // Wait 500ms before repeating whole sequence
}
