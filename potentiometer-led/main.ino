void setup() {
  Serial.begin(9600); // 9.6kbps
};

void loop() {
  // read value, then divide it by 4 and write it into the 11th pin
  
  int sensorValue = analogRead(A0);
  Serial.print(sensorValue);
  int brightness = sensorValue / 4;
  analogWrite(11, brightness);
  delay(2);
};
