/*
The moisture sensor detects soil state and sends a signal to the arduino
If plot A is dry, the solenoid valve at that plot is triggered, together with the main solenoid valve.
the solenoid valve should keep open until the soil is Dry
for everytime the solenoid valves are open, there should be something crossing the waterflow sensor
*/
// Moisture sensor pins
#define S1 A0;
#define S2 A1;
#define S3 A2;
#define S4 A3;

// Solenoid valve pins
#define Sol_1 2;
#define Sol_2 3;
#define Sol_3 4;
#define Sol_4 5;

// WaterFlow Sensor
#define Flow_Pin 2;
#define Period 1000;
volatile unsigned long pulse_counter = 0;
unsigned long old_time;

void setup() {
Serial.begin(9600);
digitalWrite(Flow_Pin HIGH);
old_time = millis();
pulse_counter =0;
attachInterrupt(digitalPinToInterrupt(Flow_Pin), interrupt_Handler, RISING);
}

void loop() {
  int Val1 = analogRead(S1);
  int Val2 = analogRead(S2);
  int Val3 = analogRead(S3);
  int Val4 = analogRead(S4);
if (val1 < 500)

}

void Spray(){

}

