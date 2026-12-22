#include <M5Unified.h>

constexpr int signalPin = 32;  // Core2 Port A, SDA signal pin
constexpr int channel = 2;
constexpr int centerUs = 1500;  // Nominal center position
bool enabled = false;

void command(int pulseUs) {
  // One period at 50 Hz lasts 20,000 microseconds.
  ledcWrite(channel, (pulseUs * 65536UL + 10000) / 20000);
  // A positional servo holds the requested position while powered.
  M5.Display.setCursor(0, 70);
  M5.Display.printf("Pulse: %d us", pulseUs);
}

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Display.println("A:left B:center C:right");
  M5.Display.println("Tap B to enable PWM");
}

void loop() {
  M5.update();
  // Do not send a signal until the user explicitly enables it.
  if (M5.BtnB.wasPressed()) {
    if (!enabled) {
      ledcSetup(channel, 50, 16);
      ledcAttachPin(signalPin, channel);
      enabled = true;
    }
    command(centerUs);
  } else if (enabled) {
    if (M5.BtnA.wasPressed()) command(centerUs - 200);
    else if (M5.BtnC.wasPressed()) command(centerUs + 200);
  }
  delay(10);
}
