char incoming = 0;
int led = 8;

void setup() {
Serial.begin(9600);
pinMode(led, OUTPUT);
}

void loop() {
incoming = Serial.read();
if (incoming =='1') 
  digitalWrite(led,HIGH);
else if (incoming =='0')
  digitalWrite(led,LOW);
}
