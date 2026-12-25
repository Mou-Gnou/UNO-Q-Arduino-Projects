[Français](README.md) | **English**

# Setting up the Arduino UNO Q in VS Code

Program the Arduino UNO Q microcontroller (MCU) from Visual Studio Code using only the graphical interface, with no configuration files to edit by hand.

> This tutorial covers the **MCU only** (STM32U585). The Linux side (MPU) is not covered.

## Contents

- [Hardware and prerequisites](#hardware-and-prerequisites)
- [1. Install board support](#1-install-board-support)
- [2. Install the VS Code extension](#2-install-the-vs-code-extension)
- [3. Create a sketch](#3-create-a-sketch)
- [4. Select the board and port](#4-select-the-board-and-port)
- [5. Create a profile](#5-create-a-profile)
- [6. Compile and upload](#6-compile-and-upload)
- [Troubleshooting](#troubleshooting)
- [Sources](#sources)

## Hardware and prerequisites

- [Arduino UNO Q, 4 GB RAM / 32 GB eMMC](https://store.arduino.cc/products/uno-q-4gb) (model used here)
- A USB-C data cable
- Windows 10 or later
- [Visual Studio Code](https://code.visualstudio.com/)
- [Arduino IDE](https://www.arduino.cc/en/software/)

## 1. Install board support

1. Install and open Arduino IDE.
2. Open the **Boards Manager** and search for `arduino uno q`.
3. Install **Arduino Q Boards** (by Arduino).
4. Close the Boards Manager.

![Boards Manager showing Arduino Q Boards](images/01-boards-manager.png)

## 2. Install the VS Code extension

In the VS Code **Extensions** tab, install **Arduino Maker Workshop** (by TheLastOutpostWorkshop).

![Arduino Maker Workshop extension](images/02-extension-maker-workshop.png)

## 3. Create a sketch

Open Arduino Maker Workshop, enter a name (here `RGBFlash`), then click **Create New Sketch**.

![Creating a sketch](images/03-nouveau-sketch.png)

## 4. Select the board and port

Under **Sketch Configuration**, click **Select your board**.

![Select your board button](images/04-select-board.png)

Expand **Arduino Q Boards by Arduino**, then choose **Arduino UNO Q**.

![Board selection](images/05-choix-carte.png)

Go back to **Home** and choose the port under **Upload Port**. Here it is `COM3`; the number may differ on your PC.

![Port selection](images/06-port-upload.png)

## 5. Create a profile

In **Profiles Manager**, enter a name (here `UNO_Q`), click **Create a new profile**, then select it as the default profile.

The profile is saved in the sketch's `sketch.yaml` file. It keeps the board and dependency configuration for this project.

![Profiles Manager](images/07-profil.png)

## 6. Compile and upload

Paste this test code into the `.ino` file:

```cpp
// The UNO Q built-in LED is active-low: LOW turns it on
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, LOW);   // on
  delay(1000);
  digitalWrite(LED_BUILTIN, HIGH);  // off
  delay(1000);
}
```

Save, click **Compile**, then **Upload**. The red LED should blink.

## Troubleshooting

| Problem | What to try |
|---|---|
| No port listed | Use another cable or USB port, then refresh the list |
| Board missing from the list | Check that **Arduino Q Boards** is installed |
| Upload succeeds but nothing blinks | A [case reported with Arduino IDE](https://forum.arduino.cc/t/uno-q-led-builtin-led3-r-does-not-blink-under-ide-2-3-7/1442280) was solved with **Tools > Startup mode > Immediate**, followed by a new upload |

## Sources

- [VScode + Arduino: Maker Workshop install tutorial](https://www.youtube.com/watch?v=7lA5iIJi72c) (video)
- [Official UNO Q documentation](https://docs.arduino.cc/tutorials/uno-q/user-manual/)
