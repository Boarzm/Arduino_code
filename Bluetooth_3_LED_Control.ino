// 3 LEDs Bluetooth project
char Incoming_value = 0;

int LED1 = 6;
int LED2 = 7;
int LED3 = 8;
void setup() {
  Serial.begin(9600);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
 

}

void loop() {
  if (Serial.available()>0)
  {
    Incoming_value = Serial.read();

    if(Incoming_value == '1')
      digitalWrite(LED1, HIGH);
    else if (Incoming_value == '2');
      digitalWrite(LED1, LOW);

      if(Incoming_value == '3')
      digitalWrite(LED2, HIGH);
    else if (Incoming_value == '4');
      digitalWrite(LED2, LOW);

      if(Incoming_value == '5')
      digitalWrite(LED3, HIGH);
    else if (Incoming_value == '6');
      digitalWrite(LED3, LOW);

      // if (Incoming_value == '8'){
      //   digitalWrite(LED1, LOW);
      //   digitalWrite(LED2, LOW);
      //   digitalWrite(LED3, LOW);
      // }
  }

}
