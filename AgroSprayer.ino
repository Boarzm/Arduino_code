// <===========Motor Controls==========>

// Motor 1 control pins
const int motorL_N1 = 3;
const int motorL_N2 = 4;

// Motor 2 control pins
const int motorR_N3 = 5;
const int motorR_N4 = 6;

// <======= Pump =======>
const int Left_Pump = 12;
const int Right_Pump = 13;
int buzzer = 8;
void setup() {
  // Set motor control pins as outputs
  pinMode(motorL_N1, OUTPUT);
  pinMode(motorL_N2, OUTPUT);
  pinMode(motorR_N3, OUTPUT);
  pinMode(motorR_N4, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(Left_Pump, OUTPUT);
  pinMode(Right_Pump, OUTPUT);

  digitalWrite(Left_Pump, LOW);
  digitalWrite(Right_Pump, LOW);
  // Start serial communication
  Serial.begin(9600);

  // "ON" alert
  digitalWrite(buzzer, HIGH);
  delay(150);
  digitalWrite(buzzer, LOW);
  delay(150);
  digitalWrite(buzzer, HIGH);
  delay(150);
  digitalWrite(buzzer, LOW);
  delay(150);
}

void loop() {

  // Check if data is available via Bluetooth
  if (Serial.available()) {
    char command = Serial.read();

    if (command == 'S') {
      // Stop motors
      digitalWrite(motorL_N1, LOW);
      digitalWrite(motorL_N2, LOW);
      digitalWrite(motorR_N3, LOW);
      digitalWrite(motorR_N4, LOW);

    } else if (command == 'F') {
      forward();
    } else if (command == 'B') {
      backward();
      Buzzer();

    } else if (command == 'L') {
      turnLeft();
    } else if (command == 'R') {
      turnRight();
    }

    else if (command == '1') {
      // turn on The pump
      Left_PumpOn();

    } else if (command == '2') {
      // Turn off pump
      Left_PumpOff();
    } else if (command == 'O') {
      Right_PumpOn();
    } else if (command == 'N') {
      Right_PumpOff();
    }
  }
}

void Left_PumpOn() {
  digitalWrite(Left_Pump, HIGH);
}

void Left_PumpOff() {
  digitalWrite(Left_Pump, LOW);
}
void Right_PumpOn() {
  digitalWrite(Right_Pump, HIGH);
}

void Right_PumpOff() {
  digitalWrite(Right_Pump, LOW);
}

void turnLeft() {
  digitalWrite(motorL_N1, HIGH);
  digitalWrite(motorL_N2, LOW);
  digitalWrite(motorR_N3, LOW);
  digitalWrite(motorR_N4, HIGH);

  delay(300);
  digitalWrite(motorL_N1, LOW);
  digitalWrite(motorL_N2, LOW);
  digitalWrite(motorR_N3, LOW);
  digitalWrite(motorR_N4, LOW);
}

void turnRight() {
  digitalWrite(motorL_N1, LOW);
  digitalWrite(motorL_N2, HIGH);
  digitalWrite(motorR_N3, HIGH);
  digitalWrite(motorR_N4, LOW);
  delay(300);
  digitalWrite(motorL_N1, LOW);
  digitalWrite(motorL_N2, LOW);
  digitalWrite(motorR_N3, LOW);
  digitalWrite(motorR_N4, LOW);
}

void forward() {
  digitalWrite(motorL_N1, HIGH);
  digitalWrite(motorL_N2, LOW);
  digitalWrite(motorR_N3, HIGH);
  digitalWrite(motorR_N4, LOW);
}

void backward() {
  digitalWrite(motorL_N1, LOW);
  digitalWrite(motorL_N2, HIGH);
  digitalWrite(motorR_N3, LOW);
  digitalWrite(motorR_N4, HIGH);
}

void Buzzer() {
  digitalWrite(buzzer, HIGH);
  delay(600);
  digitalWrite(buzzer, LOW);
  delay(400);
}
