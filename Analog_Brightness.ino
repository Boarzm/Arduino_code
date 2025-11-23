int LED = 6;

void setup() {
  pinMode(6,OUTPUT);

}

void loop() {
  float max;



  tone(6, 1000);
  // for (max=36.4; max<=255;max+=36.4){
  //   analogWrite(6, max);
  //   delay(1000);
  // }
  // for (max=36.4;max>=10;max-=36.4){
  //   analogWrite(6, max);
  //   delay(45);

  // }
int x = 0;
for (x;x<4;x++){
  digitalWrite(6, HIGH);
  delay(250);
  digitalWrite(6, LOW);
  delay(250);
  }


}
