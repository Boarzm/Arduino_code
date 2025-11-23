#define FlowSensor_INPUT 2 //arduino interrrupt pin connected to flow sensor 
#define PERIOD 1000 //1000ms 

volatile unsigned long pulse_counter = 0;
unsigned long old_time;


void setup()
{
  Serial.begin(115200);

  // For noise suppression, enable pullup on interrupt pin
  digitalWrite(FlowSensor_INPUT, HIGH);
  old_time = millis();
  pulse_counter = 0;
  attachInterrupt(digitalPinToInterrupt(FlowSensor_INPUT), interrupt_handler, RISING);
}


void loop() {
  unsigned long  new_time = millis() - old_time;

  if (new_time >= PERIOD) {
    noInterrupts();
    unsigned long pulse_count = pulse_counter;
    pulse_counter = 0;
    interrupts();
    
    old_time = millis();
    
    float pulse_rate = (pulse_count * 1000.0) / new_time; //x1000 to converts ms to seconds

    Serial.print("Pulse Rate: ");
    Serial.println(pulse_rate, 2); //rate per second

  }
}

void interrupt_handler()
{
  pulse_counter = pulse_counter + 1;
}