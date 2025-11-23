int trigPin=9;
int echoPin=10;
int LED=12;
long duration, distance;
void setup() {
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(LED,OUTPUT);
  Serial.begin(9600);
}

void loop() {
// digitalWrite(trigPin,HIGH);//clear the trigPin
// delay(2);

digitalWrite(trigPin,HIGH);
delay(10);
digitalWrite(trigPin,LOW);

duration = pulseIn(echoPin,HIGH);
distance = duration*0.034/2;
Serial.print("Distance: ");         // Serial monitor display distance from the obstacle
Serial.print(distance);
Serial.println("cm");

if(distance <10 && distance >0){
  digitalWrite(LED,HIGH);
}
else{
  digitalWrite(LED,LOW);
}
delay(200);


}
