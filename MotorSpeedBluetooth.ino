// Motor Speed Control with Bluetooth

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
const int normal_speed = 120;

// Current speed (persistent)
int speed_value = normal_speed;

// <======= Pump =======>
 const int pump = 12;


// <======== Servo controls =======>

#include <Servo.h>

Servo steeringServo;
// Servo nozzleServo;

const int steer_pin = 9;
// const int nozzle_pin = 8;

// Steering Limit range
const int max_angle = 120;
const int min_angle = 60;
const int center_angle = 90;

// This variable stores current servo angle
int current_angle = center_angle;

int buzzer = 8;
void setup() {
  // Set motor control pins as outputs
  pinMode(motor1_N1, OUTPUT);
  pinMode(motor1_N2, OUTPUT);
  pinMode(motor2_N1, OUTPUT);
  pinMode(motor2_N2, OUTPUT);
  pinMode(motor_ENA, OUTPUT);
  pinMode(motor_ENB, OUTPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(pump, OUTPUT);
  digitalWrite(pump, HIGH);
  

  // Start serial communication
  Serial.begin(9600);

  // Servo setup
  steeringServo.attach(steer_pin);
  // nozzleServo.attach(nozzle_pin);
  steeringServo.write(current_angle);  // Initialize at center

  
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
      digitalWrite(buzzer, HIGH);
      delay(600);
      digitalWrite(buzzer, LOW);
      delay(400);
    } else if (command == 'L') {
      turnLeft();
    } else if (command == 'R') {
      turnRight();
    }else if (command == 'C') {
      steeringServo.write(center_angle);
    }

    else if (command == 'O') {
      // turn on The pump
      pumpOn();
      // Servo turns left and right continuously
    } else if (command == 'N') {
      // Turn off pump
      pumpOff();
      // nozzleServo.write(center_angle);
    }

    // Apply current speed to both motors
    analogWrite(motor_ENA, speed_value);
    analogWrite(motor_ENB, speed_value);
  }
}

void pumpOn() {
  digitalWrite(pump, LOW);
}

void pumpOff() {
  digitalWrite(pump, HIGH);
}
