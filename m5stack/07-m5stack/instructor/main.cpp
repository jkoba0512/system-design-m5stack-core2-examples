#include <M5Unified.h>

// Keep the count between calls to loop().
int count = 0;
constexpr int LIMIT = 5;

// Redraw the entire screen so the previous value disappears.
void drawCounter() {
  M5.Display.fillScreen(TFT_BLACK);
  M5.Display.setCursor(12, 18);
  M5.Display.setTextSize(3);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5.Display.printf("Count: %d\n", count);
  M5.Display.setTextSize(2);
  M5.Display.println("A: +1   C: Reset");
  if (count == LIMIT) M5.Display.println("Limit reached");
}

void setup() {
  auto cfg = M5.config();
  M5.begin(cfg);
  drawCounter();
}

void loop() {
  // Refresh the touch button states before checking for new presses.
  M5.update();
  // Give reset priority if A and C are pressed in the same update.
  if (M5.BtnC.wasPressed()) {
    count = 0;
    drawCounter();
  } else if (M5.BtnA.wasPressed() && count < LIMIT) {
    ++count;
    drawCounter();
  }
  delay(10);
}
