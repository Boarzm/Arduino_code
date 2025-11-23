#define LED 2
#define LDR A0

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(LDR, INPUT);
  // Serial.begin(9600);

}

void loop() {
  int State = analogRead(LDR);
  // Serial.println(State);
  if (State <= 550 ){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }

}
