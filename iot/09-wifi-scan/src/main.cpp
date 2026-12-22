#include <M5Unified.h>
#include <WiFi.h>

void scan() {
  // List nearby networks on the display without joining or saving any of them.
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setCursor(0, 0);
  M5.Display.println("Scanning...");
  int count = WiFi.scanNetworks();
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setCursor(0, 0);
  M5.Display.println("A: scan again");
  if (count < 0) M5.Display.println("Scan failed");
  else M5.Display.printf("%d networks found\n", count);
  for (int i = 0; i < count && i < 8; ++i) {
    M5.Display.printf("%4d dBm %.15s\n", WiFi.RSSI(i), WiFi.SSID(i).c_str());
  }
  WiFi.scanDelete();
}

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  WiFi.mode(WIFI_STA);
  scan();
}

void loop() {
  M5.update();
  if (M5.BtnA.wasPressed()) scan();
  delay(10);
}
