void setup() {
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
}

void loop() {
  digitalWrite(13, HIGH); // Red ON
  delay(1500);
  digitalWrite(13, LOW);  // Red OFF

  digitalWrite(11, HIGH); // Green ON
  delay(1500);
  digitalWrite(11, LOW);  // Green OFF

  digitalWrite(12, HIGH); // Yellow ON
  delay(1000);
  digitalWrite(12, LOW);  // Yellow OFF
}



