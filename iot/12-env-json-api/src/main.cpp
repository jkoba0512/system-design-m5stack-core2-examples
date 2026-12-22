#include <M5Unified.h>
#include "Network.h"
#include "Environment.h"

Environment sensor;

void sendReading() {
  // Read on request. Report an error instead of sending made-up values.
  server.sendHeader("Cache-Control", "no-store");
  if (!sensor.read()) {
    server.send(503, "application/json", R"({"error":"Check ENV on Port A and restart"})");
    return;
  }
  char body[420];
  snprintf(body, sizeof(body),
      R"({"sensor":"%s","temperature_c":%.1f,"humidity_pct":%.1f,"pressure_hpa":%.1f})",
      sensor.name(), sensor.celsius, sensor.humidity, sensor.hPa);
  server.send(200, "application/json", body);
}

void setup() {
  M5.begin();
  startNetwork();
  sensor.begin();
  server.on("/", HTTP_GET, sendReading);
  server.on("/api/env", HTTP_GET, sendReading);
}

void loop() {
  M5.update();
  if (networkReady()) server.handleClient();
  delay(5);
}
