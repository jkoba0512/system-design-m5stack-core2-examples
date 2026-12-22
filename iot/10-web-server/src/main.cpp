#include <M5Unified.h>
#include "Network.h"

unsigned int views = 0;

void showPage() {
  // A visit counts only when the browser requests the home page.
  ++views;
  M5.Display.setCursor(0, 90);
  M5.Display.printf("Visits: %u", views);
  server.sendHeader("Cache-Control", "no-store");
  server.send(200, "text/html", String("<h1>Hello from Core2</h1><p>Visits: ") + views + "</p>");
}

void setup() {
  M5.begin();
  startNetwork();
  server.on("/", HTTP_GET, showPage);
}

void loop() {
  M5.update();
  if (networkReady()) server.handleClient();
  delay(5);
}
