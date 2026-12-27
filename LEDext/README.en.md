[Français](README.md) | **English**

# LEDext: blinking an external LED with the Arduino UNO Q

A red LED connected to pin D2 turns on for 1 second, then off for 1 second, in a loop.

![Breadboard setup](img/setup.jpg)

## Hardware

- 1 Arduino UNO Q
- 1 breadboard
- 1 red LED
- 1 × 680 Ω resistor
- 2 jumper wires
- 1 USB-C data cable

## Wiring diagram

```mermaid
flowchart LR
    D2["UNO Q: pin D2"] --- R["680 Ω resistor"]
    R -->|"anode → cathode"| L(("Red LED"))
    L --- RAIL["Breadboard − rail"]
    RAIL --- GND["UNO Q: GND"]
```

The current follows this path: **D2 → resistor → anode (long leg) → cathode (short leg) → − rail → GND**.

The resistor limits the current to protect the LED and the pin.

## How the LED works

1. `setup()` configures pin D2 as an output.
2. `loop()` sets D2 high: the LED turns on for 1 second.
3. D2 goes low: the LED turns off for 1 second.
4. The sequence repeats endlessly, with a 2-second cycle.

To change the speed, edit both `delay(1000)` values in [`LEDext.ino`](LEDext.ino).

## Upload

Open the `LEDext` folder in VS Code with the Arduino Maker Workshop extension, then click **Compile** and **Upload**. The full setup is described in the [main README](../README.en.md).

## Credit

Program based on Dogan Ibrahim (as stated in the sketch header).
