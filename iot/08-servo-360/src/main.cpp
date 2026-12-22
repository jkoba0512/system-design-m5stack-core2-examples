#include <M5Unified.h>

constexpr int signalPin = 32;  // Core2 Port A, SDA signal pin
constexpr int channel = 2;
constexpr int centerUs = 1500;  // Adjust to the actual stop pulse of your continuous servo
bool enabled = false;
bool moving = false;
unsigned long started = 0;

void command(int pulseUs) {
  // One period at 50 Hz lasts 20,000 microseconds.
  ledcWrite(channel, (pulseUs * 65536UL + 10000) / 20000);
  moving = pulseUs != centerUs;
  started = millis();
  M5.Display.setCursor(0, 70);
  M5.Display.printf("Pulse: %d us", pulseUs);
}

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Display.println("A:turn B:stop C:reverse");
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
    if (M5.BtnA.wasPressed()) command(centerUs - 100);
    else if (M5.BtnC.wasPressed()) command(centerUs + 100);
    // Return to neutral after half a second even if the user forgets B.
    if (moving && millis() - started >= 500) command(centerUs);
  }
  delay(10);
}
