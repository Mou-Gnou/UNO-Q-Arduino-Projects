/*=======================================================================
FLASH THE RED, GREEN AND BLUE RGB LED 3 ALTERNATELY EVERY 0.5 SECOND

Program:RGBFlashAlt
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON LOW
#define OFF HIGH

void setup()
{
    pinMode(LED3_R, OUTPUT); // Set RED as output
    pinMode(LED3_G, OUTPUT); // Set GREEN as output
    pinMode(LED3_B, OUTPUT); // Set BLUE as output
}

void loop()
{
    digitalWrite(LED3_R, ON);  // Turn RED on
    digitalWrite(LED3_G, OFF); // Turn GREEN off
    digitalWrite(LED3_B, OFF); // Turn BLUE off
    delay(500);                // Wait 500 milliseconds (0.5 second)

    digitalWrite(LED3_G, ON);  // Turn GREEN on
    digitalWrite(LED3_R, OFF); // Turn RED off
    delay(500);                // Wait 500 milliseconds (0.5 second)

    digitalWrite(LED3_B, ON);  // Turn BLUE on
    digitalWrite(LED3_G, OFF); // Turn GREEN off
    delay(500);                // Wait 500 milliseconds (0.5 second)
}