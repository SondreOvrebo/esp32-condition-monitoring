#include <DHT.h>

constexpr uint8_t DHT_PIN = D2;
constexpr unsigned long READ_INTERVAL_MS = 2000;

DHT dht(DHT_PIN, DHT11);

void setup() {
  Serial.begin(115200);
  delay(2000);
  dht.begin();
  Serial.println("DHT11 test started");
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Read failed: check wiring");
  } else {
    Serial.print("Temperature: ");
    Serial.print(temperature, 1);
    Serial.print(" C, Humidity: ");
    Serial.print(humidity, 1);
    Serial.println(" %");
  }

  delay(READ_INTERVAL_MS);
}