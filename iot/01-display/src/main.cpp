#include <M5Unified.h>

constexpr unsigned long intervalMs = 1000;
unsigned long lastChangeMs = 0;
bool showCircle = true;

void drawShape() {
  // Clear the previous shape so only one is visible.
  M5.Display.fillScreen(TFT_BLACK);
  const int x = M5.Display.width() / 2;
  const int y = M5.Display.height() / 2;
  if (showCircle) {
    M5.Display.fillCircle(x, y, 60, TFT_RED);
  } else {
    // A rectangle starts at its top-left corner. Center the 120-pixel square.
    M5.Display.fillRect(x - 60, y - 60, 120, 120, TFT_BLUE);
  }
}

void setup() {
  auto config = M5.config();
  M5.begin(config);
  // Show the first shape immediately after startup.
  drawShape();
  lastChangeMs = millis();
}

void loop() {
  M5.update();
  // Check elapsed time without pausing input updates for a whole second.
  const unsigned long now = millis();
  if (now - lastChangeMs >= intervalMs) {
    lastChangeMs = now;
    showCircle = !showCircle;
    drawShape();
  }
  delay(10);
}
