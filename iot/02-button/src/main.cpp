#include <M5Unified.h>

unsigned int presses = 0;

void showPress(char button) {
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setCursor(12, 72);
  M5.Display.printf("Button %c\n Presses: %u", button, ++presses);
}

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Display.println("Tap A, B or C below");
}

void loop() {
  M5.update();
  // Each new touch produces one event. Holding a button does not repeat it.
  if (M5.BtnA.wasPressed()) showPress('A');
  if (M5.BtnB.wasPressed()) showPress('B');
  if (M5.BtnC.wasPressed()) showPress('C');
  delay(10);
}
