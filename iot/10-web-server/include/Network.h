#pragma once
#include <WiFi.h>
#include <WebServer.h>
#if __has_include("secrets.h")
#include "secrets.h"
#else
#include "secrets.h.example"
#endif

WebServer server(80);

void startNetwork() {
  M5.Display.setTextSize(2);
  if (!wifiName[0]) {
    M5.Display.println("Set Wi-Fi details in");
    M5.Display.println("include/secrets.h");
    M5.Display.println("Then upload again");
    return;
  }
  WiFi.mode(WIFI_STA);
  WiFi.persistent(false);
  WiFi.setAutoReconnect(true);
  WiFi.begin(wifiName, wifiPassword);
  M5.Display.println("Joining Wi-Fi...");
}

// Start the server once an address is available. Show any change of address.
bool networkReady() {
  static String address;
  static bool started = false;
  static unsigned long retry = 0;
  if (!wifiName[0]) return false;
  if (WiFi.status() != WL_CONNECTED) {
    if (millis() - retry >= 15000) {
      retry = millis();
      M5.Display.fillScreen(TFT_BLACK);
      M5.Display.setCursor(0, 0);
      M5.Display.println("Check Wi-Fi. Retrying...");
      WiFi.reconnect();
    }
    address = "";
    return false;
  }
  String current = WiFi.localIP().toString();
  if (current == "0.0.0.0") return false;
  if (!started) {
    server.begin();
    started = true;
  }
  if (current != address) {
    address = current;
    M5.Display.fillScreen(TFT_BLACK);
    M5.Display.setCursor(0, 0);
    M5.Display.println("Open on same network:");
    M5.Display.println("http://" + address);
  }
  return true;
}
