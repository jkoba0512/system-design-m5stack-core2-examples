#include <M5Unified.h>

bool active = false;
unsigned long started = 0;

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Power.setVibration(0);
  M5.Display.println("Tap A to vibrate");
}

void loop() {
  M5.update();
  // Stop the motor after a short pulse, even when A is held down.
  if (!active && M5.BtnA.wasPressed()) {
    M5.Power.setVibration(180);
    started = millis();
    active = true;
    M5.Display.fillScreen(TFT_BLUE);
  }
  if (active && millis() - started >= 250) {
    M5.Power.setVibration(0);
    active = false;
    M5.Display.fillScreen(TFT_BLACK);
    M5.Display.setCursor(0, 0);
    M5.Display.println("Done. Tap A again.");
  }
  delay(10);
}
