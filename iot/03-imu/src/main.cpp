#include <M5Unified.h>

unsigned long lastDraw = 0;

void setup() {
  M5.begin();
  M5.Display.setTextSize(2);
  M5.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  if (!M5.Imu.isEnabled()) {
    M5.Display.println("IMU unavailable");
  } else {
    M5.Display.println("Tilt or rotate Core2");
  }
}

void loop() {
  M5.update();
  // Acquire a fresh sample, but refresh the screen only five times per second.
  if (M5.Imu.isEnabled() && M5.Imu.update() && millis() - lastDraw >= 200) {
    lastDraw = millis();
    const auto data = M5.Imu.getImuData();
    M5.Display.setCursor(0, 40);
    M5.Display.printf("     Accel g  Gyro deg/s\n");
    M5.Display.printf("X %9.2f %10.1f\n", data.accel.x, data.gyro.x);
    M5.Display.printf("Y %9.2f %10.1f\n", data.accel.y, data.gyro.y);
    M5.Display.printf("Z %9.2f %10.1f\n", data.accel.z, data.gyro.z);
  }
  delay(10);
}
