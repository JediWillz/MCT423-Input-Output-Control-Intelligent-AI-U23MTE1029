void setup() {
  pinMode(10, OUTPUT);
  pinMode(4, INPUT_PULLUP);
  digitalWrite(10, LOW);
}

void loop() {
  int btnPower = digitalRead(4);

  if (btnPower == LOW)
  {
    digitalWrite(10, HIGH);
  }
  else
  {
    digitalWrite(10, LOW);
  }
}
