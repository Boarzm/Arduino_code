#include <Servo.h>
Servo leg1;
Servo leg2;
Servo leg3;
Servo leg4;

void setup() {
  leg1.attach(2);
  leg2.attach(3);
  leg3.attach(4);
  leg4.attach(5);
}

void loop() {
  // leg1.write(180);
  // leg3.write(180);
  // leg2.write(180);

  // =======Front=======
  for (int pos =160; pos>=30; pos-=5){
  leg1.write(pos);
  leg2.write(pos);
  delay(30);
  }

  for (int pos =30; pos <= 160; pos +=5){
  leg1.write(pos);
  leg2.write(pos);
  delay(30); 
  }
  // =====HInd legs=====

  for (int pos =30; pos<=160; pos+=5){
  leg3.write(pos);
  delay(30);
  }

  for (int pos =160; pos >= 30; pos -=5){
  leg3.write(pos);
  delay(30); 
  }

}
