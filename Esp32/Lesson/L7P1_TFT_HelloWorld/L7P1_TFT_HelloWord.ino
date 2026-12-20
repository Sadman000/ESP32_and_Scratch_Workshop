#include <TFT_eSPI.h> // Hardware-specific library
#include <SPI.h>

TFT_eSPI tft = TFT_eSPI(); // initialize library

void setup() {
  
  tft.init(); // initialize our tft
  tft.setRotation(0); // set screen orientation to portrait

  tft.fillScreen(TFT_WHITE); // fill the screen with white
  tft.setTextColor(TFT_BLACK); // set our text color to black
  tft.setTextSize(1); // Set text size (1 is default text size)


  tft.drawString("Hello, World!", 10, 10); // print the message hello world at x coordinate 10 and y coordinate 10

}

void loop() {}
