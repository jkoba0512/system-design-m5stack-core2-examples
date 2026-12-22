#pragma once
#include <M5UnitENV.h>

// Port A on Core2 uses GPIO32 (SDA) and GPIO33 (SCL).
class Environment {
  BMP280 barometer;
  int model = 0;
  bool ready = false;

  // Sensirion sends each pair of data bytes with a checksum.
  static bool validWord(const uint8_t* bytes) {
    uint8_t crc = 0xff;
    for (int i = 0; i < 2; ++i) {
      crc ^= bytes[i];
      for (int bit = 0; bit < 8; ++bit) {
        crc = (crc & 0x80) ? (crc << 1) ^ 0x31 : crc << 1;
      }
    }
    return crc == bytes[2];
  }

  bool measure(int version) {
    // Both models use address 0x44, but their measurement commands differ.
    Wire.beginTransmission(0x44);
    if (version == 2) {
      Wire.write(0x24);
      Wire.write(0x00);
    } else {
      Wire.write(0xfd);
    }
    if (Wire.endTransmission() != 0) return false;
    delay(20);
    if (Wire.requestFrom(uint8_t(0x44), uint8_t(6)) != 6) return false;
    uint8_t data[6];
    for (auto& value : data) value = Wire.read();
    if (!validWord(data) || !validWord(data + 3)) return false;
    const float t = (data[0] * 256 + data[1]) / 65535.0f;
    const float h = (data[3] * 256 + data[4]) / 65535.0f;
    celsius = 175 * t - 45;
    humidity = version == 2 ? 100 * h : constrain(125 * h - 6, 0.0f, 100.0f);
    return true;
  }

 public:
  float celsius = 0, humidity = 0, hPa = 0;

  bool begin(int version = 0) {
    if (!barometer.begin(&Wire, 0x76, 32, 33, 100000)) return false;
    // In the network examples, detect the sensor by a valid reading.
    model = version;
    if (model == 0) model = measure(4) ? 4 : 2;
    ready = measure(model);
    return ready;
  }

  const char* name() const { return model == 2 ? "ENV II" : "ENV IV"; }

  bool read() {
    if (!ready || !measure(model)) return false;
    Wire.beginTransmission(0x76);
    if (Wire.endTransmission() != 0 || !barometer.update()) return false;
    hPa = barometer.pressure / 100.0f;  // Convert Pa to hPa.
    return hPa >= 300 && hPa <= 1100;
  }
};
