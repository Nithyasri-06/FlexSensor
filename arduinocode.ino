const int flexPin = A0;

void setup() {
  Serial.begin(115200);
}

void loop() {
  int sensorValue = analogRead(flexPin);
  float voltage = (sensorValue / 1023.0) * 3.3;

  Serial.print("Flex Sensor Value: ");
  Serial.print(sensorValue);
  Serial.print(" | Voltage: ");
  Serial.println(voltage, 3);

  delay(500);
}