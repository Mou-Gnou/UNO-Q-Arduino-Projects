[Français](README.md) | **English**

# LEDchase: 8-LED chaser on Arduino UNO Q

Eight LEDs light up one after another, from D2 to D9, then the sequence starts again.

![Breadboard setup](img/Setup.jpg)

## Hardware

- 1 Arduino UNO Q
- 1 breadboard
- 8 LEDs (4 red, 4 yellow, alternating)
- 8 × 680 Ω resistors
- 9 jumper wires (8 for signals, 1 for ground)
- 1 USB-C data cable

## Wiring diagram

```mermaid
flowchart LR
    subgraph UNO["Arduino UNO Q"]
        D2
        D3
        D4
        D5
        D6
        D7
        D8
        D9
        GND
    end

    D2 --- R1["680 Ω"] -->|"anode → cathode"| L1(("LED 1<br>red"))
    D3 --- R2["680 Ω"] --> L2(("LED 2<br>yellow"))
    D4 --- R3["680 Ω"] --> L3(("LED 3<br>red"))
    D5 --- R4["680 Ω"] --> L4(("LED 4<br>yellow"))
    D6 --- R5["680 Ω"] --> L5(("LED 5<br>red"))
    D7 --- R6["680 Ω"] --> L6(("LED 6<br>yellow"))
    D8 --- R7["680 Ω"] --> L7(("LED 7<br>red"))
    D9 --- R8["680 Ω"] --> L8(("LED 8<br>yellow"))

    L1 & L2 & L3 & L4 & L5 & L6 & L7 & L8 --- RAIL["Breadboard − rail"]
    RAIL --- GND
```

Each LED follows the same path: **pin → 680 Ω resistor → anode (long leg) → cathode (short leg) → − rail → GND**.

![Board-side wiring: D2 to D9 and GND](img/Setup1.jpg)

## How the LEDs work

1. At startup, `setup()` configures pins D2 to D9 as outputs and turns all LEDs off.
2. `loop()` turns LED 1 on for 500 ms, then off.
3. LED 2 takes over immediately, and so on up to LED 8.
4. The sequence restarts from LED 1, endlessly.

Only one LED is on at a time, which looks like a moving point of light. A full cycle takes **4 seconds** (8 × 500 ms).

| Step | Time | Pin | LED on |
|---|---|---|---|
| 1 | 0.0 to 0.5 s | D2 | 1 (red) |
| 2 | 0.5 to 1.0 s | D3 | 2 (yellow) |
| 3 | 1.0 to 1.5 s | D4 | 3 (red) |
| 4 | 1.5 to 2.0 s | D5 | 4 (yellow) |
| 5 | 2.0 to 2.5 s | D6 | 5 (red) |
| 6 | 2.5 to 3.0 s | D7 | 6 (yellow) |
| 7 | 3.0 to 3.5 s | D8 | 7 (red) |
| 8 | 3.5 to 4.0 s | D9 | 8 (yellow) |

To change the speed, edit the `delay(500)` value in [`LEDchase.ino`](LEDchase.ino).

## Upload

Open the `LEDchase` folder in VS Code with the Arduino Maker Workshop extension, then click **Compile** and **Upload**. The full setup is described in the [main README](../README.en.md).

## Credit

Program based on Dogan Ibrahim (as stated in the sketch header).
