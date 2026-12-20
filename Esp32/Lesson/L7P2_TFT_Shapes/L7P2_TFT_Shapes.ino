#include <TFT_eSPI.h> // Hardware-specific library
#include <SPI.h>

// custom colours can be put here. Go to https://rgbcolorpicker.com/565 to choose your color
#define COLOR_LIGHT_GREEN 0xbf97

TFT_eSPI tft = TFT_eSPI(); // initialize library

void setup() {
  
  tft.init(); // initialize our tft
  tft.setRotation(0); // set screen orientation to portrait
  tft.fillScreen(TFT_WHITE); // fill the screen with white
  tft.setTextColor(TFT_BLACK); // set our text color to black

  // create a rectangle with start x, start y, width, height, color
  tft.fillRect(10, 10, 80, 20, TFT_RED);

  // drawRect will only draw the outline of the rectangle
  tft.drawRect(10, 40, 80, 20, TFT_BLACK);

  // lets make a rounded rectangle now. Notice how we have an extra number at the end? That is how round the edges will be
  tft.fillRoundRect(10, 70, 80, 20, 10, TFT_BLUE);

  // lets make a custom color!
  // our tft display uses 16 bit rgb color system (565) which is different to the 24bit rgb color we know of (888)
  // to create a color we simply type 0x followed by 4 hex values
  // lets try it on the circle

  // make a circle at start x 10, start y 110 and radius of 10 and lets use a custom color!
  // the x and y of a circle start at the middle compared to the top left for rectangles. How can we make it aligned with the rectangles?
  tft.fillCircle(10, 110, 10, 0x14DC);

  // lets make a rectangle with some text in it!
  // and lets use the color we defined at the top!

  tft.fillRect(10, 130, 80, 20, COLOR_LIGHT_GREEN);
  
  // lets center out text so that its vertically alligned
  tft.setTextDatum(ML_DATUM); // ML stands for middle - left. So its vertically alligned in the middle, and horizontally alligned to the left 
  // lets draw out text so the y coordinate is in the middle of the rectangle. So 140 in this case as 130 + 20/2 = 140
  tft.drawString("Hello, World!", 15, 140);

  // make sure you reset any changes to the textDatum after you're done, as our text will continue to be middle-left alligned until we change it back!
  tft.setTextDatum(TL_DATUM); // top-left alligned text


}

void loop() {}
