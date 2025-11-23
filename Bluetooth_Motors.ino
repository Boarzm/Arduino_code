
// <===========Motor Controls==========>

// Motor 1 control pins
const int motor1_N1 = 3;
const int motor1_N2 = 4;
const int motor_ENA = 2;

// Motor 2 control pins
const int motor2_N1 = 5;
const int motor2_N2 = 6;
const int motor_ENB = 7;

// Speed constants
const int max_speed = 255;
const int min_speed = 0;
const int normal_speed = 150;

// Current speed (persistent)
int speed_value = normal_speed;

void setup() {
  // Set motor control pins as outputs
  pinMode(motor1_N1, OUTPUT);
  pinMode(motor1_N2, OUTPUT);
  pinMode(motor2_N1, OUTPUT);
  pinMode(motor2_N2, OUTPUT);
  pinMode(motor_ENA, OUTPUT);
  pinMode(motor_ENB, OUTPUT);
  // pinMode(buzzer, OUTPUT);
  // pinMode(pump, OUTPUT);
  // digitalWrite(pump, HIGH);


  // Start serial communication
  Serial.begin(9600);
}

void loop() {

  // Check if data is available via Bluetooth
  if (Serial.available()) {
    char command = Serial.read();

    // Handle each command using if-else instead of switch-case
    if (command == '1') {
      // Increase speeds
      speed_value += 15;
      if (speed_value > max_speed) speed_value = max_speed;

    } else if (command == '2') {
      // Decrease speed
      speed_value -= 15;
      if (speed_value < min_speed) speed_value = min_speed;

    } else if (command == '3') {
      // Reset speed
      speed_value = normal_speed;

    } else if (command == 'S') {
      // Stop motors
      digitalWrite(motor1_N1, LOW);
      digitalWrite(motor1_N2, LOW);
      digitalWrite(motor2_N1, LOW);
      digitalWrite(motor2_N2, LOW);

    } else if (command == 'F') {
      // Forward motion
      digitalWrite(motor1_N1, HIGH);
      digitalWrite(motor1_N2, LOW);
      digitalWrite(motor2_N1, HIGH);
      digitalWrite(motor2_N2, LOW);

    } else if (command == 'B') {
      // Backward motion
      digitalWrite(motor1_N1, LOW);
      digitalWrite(motor1_N2, HIGH);
      digitalWrite(motor2_N1, LOW);
      digitalWrite(motor2_N2, HIGH);
      // digitalWrite(buzzer, HIGH);
      // delay(600);
      // digitalWrite/(buzzer, LOW);
      // delay(400);
    } else if (command == 'L') {
      digitalWrite(motor1_N1, HIGH);
      digitalWrite(motor1_N2, LOW);
      digitalWrite(motor2_N1, LOW);
      digitalWrite(motor2_N2, HIGH);
      delay(300);
      digitalWrite(motor1_N1, LOW);
      digitalWrite(motor1_N2, LOW);
      digitalWrite(motor2_N1, LOW);
      digitalWrite(motor2_N2, LOW);
    } else if (command == 'R') {
      digitalWrite(motor1_N1, LOW);
      digitalWrite(motor1_N2, HIGH);
      digitalWrite(motor2_N1, HIGH);
      digitalWrite(motor2_N2, LOW);
      delay(100);
      digitalWrite(motor1_N1, LOW);
      digitalWrite(motor1_N2, LOW);
      digitalWrite(motor2_N1, LOW);
      digitalWrite(motor2_N2, LOW);
    }

    // Apply current speed to both motors
    analogWrite(motor_ENA, speed_value);
    analogWrite(motor_ENB, speed_value);
  }
}
