[Français](README.md) | **English**

# LEDbinaryCount: 8-bit binary counter on Arduino UNO Q

Eight LEDs display in binary a counter running from 0 to 255, with a new value every 500 ms.

https://github.com/user-attachments/assets/c5d583a5-cccc-4ac1-97fc-64fc9ec6378a

![Breadboard setup](../LEDchase/img/Setup.jpg)

*Same wiring as [LEDchase](../LEDchase/README.en.md).*

## Hardware

- 1 Arduino UNO Q
- 1 breadboard
- 8 LEDs (4 red, 4 yellow, alternating)
- 8 × 680 Ω resistors
- 9 jumper wires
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

## How the LEDs work

Each LED represents one bit: **on = 1, off = 0**. D2 holds the least significant bit.

| Pin | LED | Bit | Value |
|---|---|---|---|
| D2 | 1 | 0 | 1 |
| D3 | 2 | 1 | 2 |
| D4 | 3 | 2 | 4 |
| D5 | 4 | 3 | 8 |
| D6 | 5 | 4 | 16 |
| D7 | 6 | 5 | 32 |
| D8 | 7 | 6 | 64 |
| D9 | 8 | 7 | 128 |

The displayed number is the sum of the values of the lit LEDs. Example: D2 and D4 lit = 1 + 4 = **5**.

| Number | Binary (D9 → D2) | Lit LEDs (pins) |
|---|---|---|
| 1 | `00000001` | D2 |
| 2 | `00000010` | D3 |
| 3 | `00000011` | D2, D3 |
| 5 | `00000101` | D2, D4 |
| 10 | `00001010` | D3, D5 |
| 128 | `10000000` | D9 |
| 255 | `11111111` | D2, D3, D4, D5, D6, D7, D8, D9 |
| 0 | `00000000` | none |

The first number displayed is 1. After 255, the counter goes back to 0. A cycle of 256 values takes **128 seconds**.

## The code

- `setup()` configures D2 to D9 as outputs and turns everything off with `ALLOFF()`.
- `loop()` increments `count`, displays it, then waits 500 ms.
- `WritePort()` extracts each bit with `(value >> i) & 0x01` and writes it to the matching pin.

## Upload

Open the `LEDbinaryCount` folder in VS Code with the Arduino Maker Workshop extension, then click **Compile** and **Upload**. The full setup is described in the [main README](../README.en.md).

## Credit

Program based on Dogan Ibrahim (as stated in the sketch header).
