/*=======================================================================
FLASH THE RED RGB LED 3 EVERY SECOND

Program:RGBFlash
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON LOW
#define OFF HIGH

void setup()
{
    pinMode(LED3_R, OUTPUT); // Set port as output
}

void loop()
{
    digitalWrite(LED3_R, ON);  // Turn LED ON
    delay(1000);               // Wait 1 second
    digitalWrite(LED3_R, OFF); // Turn LED OFF
    delay(1000);               // Wait 1 second
}