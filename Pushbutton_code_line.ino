int LED=2;
int BUTTON=3;
int BUTTON_state=1;

void setup() {
  pinMode(2,OUTPUT);
  pinMode(3,INPUT);
  
}

void loop() {
int BUTTON_state=digitalRead(BUTTON);
if(BUTTON_state==HIGH){
digitalWrite(2,HIGH);
delay(800);
}
else{
  digitalWrite(2,LOW); 
}
}
