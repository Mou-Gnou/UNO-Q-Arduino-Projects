/*=======================================================================
BLINKING AN EXTERNAL LED

Program:LEDext
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON HIGH // Define ON
#define OFF LOW // Define OFF
int LED = 2;    // LED at port 2

void setup()
{
    pinMode(LED, OUTPUT); // Configure as output
}

void loop()
{
    digitalWrite(LED, ON);  // Turn ON
    delay(1000);            // Wait for 1 second
    digitalWrite(LED, OFF); // Turn OFF
    delay(1000);            // Wait for 1 second
}
