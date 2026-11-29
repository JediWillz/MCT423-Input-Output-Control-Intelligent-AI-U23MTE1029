void setup() {
  pinMode(18, OUTPUT);
  pinMode(4, INPUT_PULLUP);
  digitalWrite(18, LOW);
}

void loop() {
  int btnPower = digitalRead(4);

  if (btnPower == LOW)
  {
    digitalWrite(18, HIGH);
  }
  else
  {
    digitalWrite(18, LOW);
  }
}
