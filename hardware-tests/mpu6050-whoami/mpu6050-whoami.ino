#include <Wire.h>

constexpr uint8_t MPU_ADDR = 0x68;
constexpr uint8_t REG_WHO_AM_I = 0x75;

uint8_t readRegister(uint8_t reg) {
  Wire.beginTransmission(MPU_ADDR);
  Wire.write(reg);                 // which register we want
  Wire.endTransmission(false);     // keep the bus for the reply
  Wire.requestFrom((int)MPU_ADDR, 1);
  return Wire.available() ? Wire.read() : 0xFF;
}

void setup() {
  Serial.begin(115200);
  delay(2000);
  Wire.begin();
}

void loop() {
  uint8_t id = readRegister(REG_WHO_AM_I);
  Serial.print("WHO_AM_I = 0x");
  Serial.println(id, HEX);
  delay(2000);
}
