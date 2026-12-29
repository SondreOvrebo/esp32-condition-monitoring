#include <Wire.h>

void setup() {
  Serial.begin(115200);
  delay(2000);
  Wire.begin();
  Serial.println("I2C scanner started");
}

void loop() {
  int devicesFound = 0;

  for (uint8_t address = 1; address < 127; address++) {
    Wire.beginTransmission(address);
    uint8_t error = Wire.endTransmission();

    if (error == 0) {
      Serial.print("Device found at 0x");
      if (address < 16) {
        Serial.print("0");
      }
      Serial.println(address, HEX);
      devicesFound++;
    }
  }

  if (devicesFound == 0) {
    Serial.println("No I2C devices found");
  }

  Serial.println("Scan done");
  delay(5000);
}