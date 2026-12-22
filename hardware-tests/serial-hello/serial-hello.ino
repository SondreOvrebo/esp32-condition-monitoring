void setup() {
  Serial.begin(115200);
  delay(2000); //this gives the pc some time to open the USB serial connection.
  Serial.println("Hello from Nano ESP32");
}

void loop() {
  Serial.print("uptime (s): ");
  Serial.println(millis() / 1000);
  delay(1000);
}
