
void turnLeft() {
  // if (current_angle + 5 <= max_angle) {
  //   current_angle += 5;
  // if (current_angle > max_angle) {
  //   current_angle = max_angle;
  // }
  //   steeringServo.write(current_angle);
  // }
  digitalWrite(motor1_N1, HIGH);
  digitalWrite(motor1_N2, LOW);
  digitalWrite(motor2_N1, LOW);
  digitalWrite(motor2_N2, HIGH);
  delay(100);
  digitalWrite(motor1_N1, LOW);
  digitalWrite(motor1_N2, LOW);
  digitalWrite(motor2_N1, LOW);
  digitalWrite(motor2_N2, LOW);
}

void turnRight() {
  // if (current_angle - 5 >= min_angle) {
  //   current_angle -= 5;
  // if (current_angle <min_angle) {
  //   current_angle = min_angle;
  // }
  //   steeringServo.write(current_angle);
  // }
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

void centerSteering() {
  current_angle = center_angle;
  steeringServo.write(current_angle);
}

// void spray() {
// }
