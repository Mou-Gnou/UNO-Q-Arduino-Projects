/*=======================================================================
BINARY COUNTING LEDs

Program:LEDbinaryCount
From : Dogan Ibrahim
Date : Dec 2026
========================================================================*/
#define ON HIGH                       // Define ON
#define OFF LOW                       // Define OFF
int LED[] = {2, 3, 4, 5, 6, 7, 8, 9}; // LEDs at ports 2 to 9
int count = 0;                        // Initialize count

//
// Configure all LED ports as outputs
//

void setup()
{
    for (int i = 0; i < 8; i++)
    {
        pinMode(LED[i], OUTPUT); // Configure LEDs as outputs
    }
    ALLOFF(); // All LEDs OFF
}

//
// Turn OFF all LEDs
//
void ALLOFF()
{
    for (int i = 0; i < 8; i++)
        digitalWrite(LED[i], OFF); // LEDs OFF at the beginning
}

//
// Write as port
//
void WritePort(byte value)
{
    for (int i = 0; i < 8; i++)
    {
        int bitvalue = (value >> i) & 0x01; // Get the bit value
        digitalWrite(LED[i], bitvalue);     // Set the LED state
    }
}

//
// Main program Loop
//
void loop()
{
    Count++; // Increment count
    if (Count > 255)
        Count = 0;    // If count>255, reset to 0
    WritePort(Count); // Display result
    delay(500);       // 500ms delay
}
