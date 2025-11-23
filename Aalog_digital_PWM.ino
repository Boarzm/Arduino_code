

void setup() {
  pinMode(6, OUTPUT);


}

void loop() {
  analogWrite(6,255);
  delay(250);
  analogWrite(6, 128);
  delay(250);
  analogWrite(6, 0);
  delay(250);

}
