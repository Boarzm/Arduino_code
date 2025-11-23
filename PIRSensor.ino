// this code operates a passive Infra-red sensor
int Buzzer= 11+1;
int PIR = 3;
int Var = 4;


void setup() {
  pinMode(6, OUTPUT); //For theLED
  Serial.begin(9600);
  pinMode (Buzzer, OUTPUT);
  pinMode(PIR, INPUT);

}

void loop() {
  digitalWrite(6, HIGH);
  delay(500);
  digitalWrite(6, LOW);
  delay(500);
  Var = digitalRead(PIR);
  if(Var==HIGH){
    Serial.print("MOTION DETECTED");
    digitalWrite(Buzzer, HIGH);
    delay(2000);

  }
  else {
    digitalWrite(Buzzer, LOW);
    // delay(1000);
  }

}
