// code to move the servo in steps of one
#include<Servo.h> //library for the servo motor
Servo Boarz; //creating object name as boarz
int position=0; //declaring the intitial position of the servo motor

void setup() {
  Serial.begin(9600); //initialising serial monitor
  Boarz.attach(2);

}

void loop() {
 for (position=0;position<=180;position+=20) {
  Boarz.write(position);
  delay(10);
  Serial.print("Angle: ");
  Serial.println(position);
  delay(500);
 
 }
 for(position=180;position>=0;position-=20U){
  Boarz.write(position);
  delay(10);
  Serial.print("Angle: ");
  Serial.println(position);
  delay(500);
 }

}
