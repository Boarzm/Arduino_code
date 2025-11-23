  int motor1_N1 = 2;
  int motor1_N2 =3;
  int motor2_N1 = 4;
  int motor2_N2 = 5;

  // controlling the speed of the motor;
  int motor1_ENA = 9;  //Motor 1
  int motor2_ENB = 10; //Motor 2

void setup() {
 pinMode(2, OUTPUT);
 pinMode(3, OUTPUT);
 pinMode(4, OUTPUT);
 pinMode(5, OUTPUT);
 pinMode(motor1_ENA, OUTPUT);
 pinMode(motor2_ENB, OUTPUT);

}

void loop() {
  // int x;
  // Controlling the speed of the motors
  // for (x >=10; x<=255; x+15){
  //   analogWrite(motor1_ENA, x);
  //   digitalWrite(2, HIGH);
  //   digitalWrite(3,LOW);
  //   digitalWrite(4,HIGH);
  //   digitalWrite(5,LOW);
  //   delay(3000);
  // }
  
  analogWrite(motor2_ENB, 150);

  // Rotate Forward
  digitalWrite(2, HIGH);
  digitalWrite(3,LOW);
  digitalWrite(4,HIGH);
  digitalWrite(5,LOW);
  delay(3000);

// Rotate Backwards
  digitalWrite(2, LOW);
  digitalWrite(3,HIGH);
  digitalWrite(4,LOW);
  digitalWrite(5,HIGH);
  delay(3000);

}
