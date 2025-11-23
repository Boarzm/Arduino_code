// Program to run a servo motor
#include<Servo.h>
Servo motor;
int position = 1;

void setup() {
motor.attach(3);  

}

void loop() {

 motor.write(0);
 delay(500);
 motor.write(45);
 delay(500);
 motor.write(90);
 delay(500);
 motor.write(180);
 delay(500);
  }

