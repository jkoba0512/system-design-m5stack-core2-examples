#include <M5Unified.h>
#include "Network.h"
#include "Page.h"

// Only the blue and red buttons change the screen. Reading status is safe.
bool red = false;

void showColor() {
  M5.Display.fillRect(0, 70, M5.Display.width(), 170, red ? TFT_RED : TFT_BLUE);
  M5.Display.setCursor(120, 140);
  M5.Display.print(red ? "RED" : "BLUE");
}

void sendStatus() {
  server.sendHeader("Cache-Control", "no-store");
  server.send(200, "application/json", red ? R"({"color":"red"})" : R"({"color":"blue"})");
}

void changeColor(bool next) {
  red = next;
  showColor();
  sendStatus();
}

void setup() {
  M5.begin();
  startNetwork();
  server.on("/", HTTP_GET, []() { server.send(200, "text/html", page); });
  server.on("/status", HTTP_GET, sendStatus);
  server.on("/red", HTTP_POST, []() { changeColor(true); });
  server.on("/blue", HTTP_POST, []() { changeColor(false); });
}

void loop() {
  M5.update();
  // Restore the color panel when the network reconnects.
  static String lastAddress;
  if (networkReady()) {
    String address = WiFi.localIP().toString();
    if (lastAddress != address) showColor();
    lastAddress = address;
    server.handleClient();
  } else {
    lastAddress = "";
  }
  delay(5);
}
