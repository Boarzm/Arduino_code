int RED_LED=2;
int ORANGE_LED=3;
int GREEN_LED=4;
void setup() {
  Serial.begin(9600); //initializing the serial monitor the value in the brackets is the baund rate of the serial monitor.
  pinMode(2,OUTPUT);//baund rate is the number of times the the infor is transmitted to the monitor every single second
pinMode(3,OUTPUT);
pinMode(4,OUTPUT);
pinMode(5,OUTPUT);
}

void loop() {
  digitalWrite(2,HIGH); 
  Serial.println("STOP");
  delay(500);
  digitalWrite(2,LOW); 
  delay(10);
  

  digitalWrite(3,HIGH); 
  Serial.println("GET READY");
  delay(500); 
  digitalWrite(3,LOW); 
  delay(10);
  
  
  
  digitalWrite(4,HIGH); 
  Serial.println("GO");
  delay(500);
  digitalWrite(4,LOW);
  delay(10);

  // digitalWrite(5,HIGH); 
  // tone(5,6000,500);
  // delay(100);
}
