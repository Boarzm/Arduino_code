#include<Wire.h>
#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);

int trigPin=2;
int echoPin=3;
int LED=4;
long duration, distance;


void setup() {
  pinMode(2,OUTPUT);
  pinMode(3,INPUT);
  pinMode(4,OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  // Serial.begin(9600);
}

void loop() {
digitalWrite(2,HIGH);//clear the trigPin
delay(2);

digitalWrite(2,HIGH);
delay(1500);
digitalWrite(2,LOW);

duration=pulseIn(3,HIGH);
distance=duration*0.034/2;
lcd.print("ObjetctAT: ");// Serial.print("Object at: ");
lcd.print(distance);// Serial.print(distance);
lcd.print("cm");// Serial.println("cm");

delay(500);
lcd.clear();
if(distance <10 && distance >0){
  digitalWrite(4,HIGH);
}
else{
  digitalWrite(4,LOW);
}
delay(200);
}
