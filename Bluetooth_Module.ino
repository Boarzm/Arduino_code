// This code is for setting up the BT module Password, and name;

#include <SoftwareSerial.h>

SoftwareSerial BTSerial(10,11); //Rx, Tx

void setup() {
  pinMode(9,OUTPUT); // Here is the EN of The BT
  digitalWrite(9,HIGH);

  Serial.begin(9600);
  Serial.println("Enter AT command: ");
  BTSerial.begin(38400);


}

void loop() {
  if (Serial.available()){
    BTSerial.write(Serial.read());}
  if (BTSerial.available()){
    Serial.write(BTSerial.read());}

}
