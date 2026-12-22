#include <M5Unified.h>
#include "Environment.h"

Environment sensor;

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  // Select the model printed on the unit connected to Port A.
  sensor.begin(4);
}

void loop() {
  M5.update();
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setCursor(0, 0);
  if (sensor.read()) {
    M5.Display.println(sensor.name());
    M5.Display.printf("Temperature: %.1f C\n", sensor.celsius);
    M5.Display.printf("Humidity: %.1f %%\n", sensor.humidity);
    M5.Display.printf("Pressure: %.1f hPa\n", sensor.hPa);
  } else {
    // Never display old readings as if they were new.
    M5.Display.println("Check ENV IV on Port A");
    M5.Display.println("Then restart Core2");
  }
  delay(1000);
}
