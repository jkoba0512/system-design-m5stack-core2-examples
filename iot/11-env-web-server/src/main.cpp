#include <M5Unified.h>
#include "Network.h"
#include "Environment.h"

Environment sensor;

void sendReading() {
  // Read on request. Report an error instead of sending made-up values.
  server.sendHeader("Cache-Control", "no-store");
  if (!sensor.read()) {
    server.send(503, "text/plain", "Check ENV on Port A and restart");
    return;
  }
  char body[420];
  snprintf(body, sizeof(body),
      "<meta name=viewport content=\"width=device-width,initial-scale=1\"><h1>%s</h1>"
      "<p>Temperature: %.1f C</p><p>Humidity: %.1f %%</p><p>Pressure: %.1f hPa</p><a href=/ >Refresh</a>",
      sensor.name(), sensor.celsius, sensor.humidity, sensor.hPa);
  server.send(200, "text/html", body);
}

void setup() {
  M5.begin();
  startNetwork();
  sensor.begin();
  server.on("/", HTTP_GET, sendReading);
}

void loop() {
  M5.update();
  if (networkReady()) server.handleClient();
  delay(5);
}
