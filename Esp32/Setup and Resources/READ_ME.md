# Instructions to setup your ESP32 and TFT display

## Downloading the Arduino IDE

Go to the arduino site (https://www.arduino.cc/en/software/) and download the latest version of the Arduino IDE for your device

## Installing the ESP32 board

- Open the Arduino IDE
- Go to "File" at the top left of the program
- Click on "Preferences"
- Find the option "Additional Boards Manager URLs:" and paste the following url:
https://espressif.github.io/arduino-esp32/package_esp32_index.json and click OK
- Go to "Tools" at the top left of the program and hover over "Boards"
- Click on "Boards Manager" and search for esp32. Select esp32 by Espressif Systems and press install. Wait for it to install
- Open the "Tools" bar again and hover over "Boards", under "Boards Manager" hover over "esp32" and select the "DOIT ESP32 DEVKIT V1"

## Installing CH340 drivers

The ESP32 boards given require CH340 drivers to be installed on your device. If your device fails to recognise the ESP32, it requires drivers. Simply install the provided CH341SER.EXE file for these drivers. If you wish, you can also obtain the drivers from [Sparkfun]

[Sparkfun]: https://learn.sparkfun.com/tutorials/how-to-install-ch340-drivers/all#drivers-if-you-need-them

In the Tools bar we used previously, select "Port:" and select the port your ESP32 is connected to. Your ESP32 should now be connected!

## Installing the TFT_eSPI library

- Click the "Sketch" button on the top left of your program
- Hover over "Include Library" and click "Manage Libraries"
- In the search bar, search for "TFT_eSPI" and click install

## User_Setup.h

The User_Setup.h file contains the setup for your 1.8inch tft display for the TFT_eSPI library. Follow these intructions to place the file in the correct folder:

- Open your Documents folder
- Open the Arduino folder
- Open the Libraries folder
- Open the TFT_eSPI folder
- Replace the default User_Setup.h file with the one provided
