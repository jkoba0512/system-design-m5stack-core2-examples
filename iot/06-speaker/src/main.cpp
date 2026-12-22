#include <M5Unified.h>

void playNote(int hz) {
  M5.Speaker.tone(hz, 200);
  M5.Display.setCursor(0, 60);
  M5.Display.printf("%d Hz", hz);
}

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Speaker.setVolume(48);
  M5.Display.println("A: low    B: high");
}

void loop() {
  M5.update();
  // Frequency sets pitch in hertz. Duration is in milliseconds.
  if (M5.BtnA.wasPressed()) playNote(440);
  if (M5.BtnB.wasPressed()) playNote(880);
  delay(10);
}
