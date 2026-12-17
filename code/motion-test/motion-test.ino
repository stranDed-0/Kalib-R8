// ============================================================================
// Kalib-R8 — Motion Test Sketch
// Tests TB6612FNG motor driver + 2x N20 DC gear motors
// Upload this to verify motors spin before running the full PID line follower.
// ============================================================================

// Motor driver pins (TB6612FNG)
#define AIN1 7
#define AIN2 6
#define PWMA 5
#define BIN1 9
#define BIN2 10
#define PWMB 11
#define STBY 8

// Motor direction commands (must be defined before use)
#define STOP     0
#define FORWARD  1
#define BACKWARD 2
#define TURN_LEFT  3
#define TURN_RIGHT 4

void setup() {
  Serial.begin(9600);

  // Set all motor driver pins as outputs
  pinMode(AIN1, OUTPUT); pinMode(AIN2, OUTPUT);
  pinMode(BIN1, OUTPUT); pinMode(BIN2, OUTPUT);
  pinMode(PWMA, OUTPUT); pinMode(PWMB, OUTPUT);
  pinMode(STBY, OUTPUT);

  // Enable motor driver (STBY must be HIGH)
  digitalWrite(STBY, HIGH);

  Serial.println("Kalib-R8 Motion Test Ready");
}

void loop() {
  Serial.println(">>> FORWARD");
  setMotors(FORWARD, 200);
  delay(2000);

  Serial.println(">>> STOP");
  setMotors(STOP, 0);
  delay(1000);

  Serial.println(">>> BACKWARD");
  setMotors(BACKWARD, 200);
  delay(2000);

  Serial.println(">>> STOP");
  setMotors(STOP, 0);
  delay(1000);

  Serial.println(">>> TURN LEFT (right motor forward, left motor back)");
  setMotors(TURN_LEFT, 200);
  delay(2000);

  Serial.println(">>> STOP");
  setMotors(STOP, 0);
  delay(1000);

  Serial.println(">>> TURN RIGHT (left motor forward, right motor back)");
  setMotors(TURN_RIGHT, 200);
  delay(2000);

  Serial.println(">>> STOP — cycle complete");
  setMotors(STOP, 0);
  delay(3000);
}

void setMotors(int command, int speed) {
  speed = constrain(speed, 0, 255);

  switch (command) {
    case FORWARD:
      // Left motor forward, Right motor forward
      digitalWrite(AIN1, LOW);  digitalWrite(AIN2, HIGH);
      digitalWrite(BIN1, HIGH); digitalWrite(BIN2, LOW);
      analogWrite(PWMA, speed);
      analogWrite(PWMB, speed);
      break;

    case BACKWARD:
      // Left motor backward, Right motor backward
      digitalWrite(AIN1, HIGH); digitalWrite(AIN2, LOW);
      digitalWrite(BIN1, LOW);  digitalWrite(BIN2, HIGH);
      analogWrite(PWMA, speed);
      analogWrite(PWMB, speed);
      break;

    case TURN_LEFT:
      // Left motor backward, Right motor forward
      digitalWrite(AIN1, HIGH); digitalWrite(AIN2, LOW);
      digitalWrite(BIN1, HIGH); digitalWrite(BIN2, LOW);
      analogWrite(PWMA, speed);
      analogWrite(PWMB, speed);
      break;

    case TURN_RIGHT:
      // Left motor forward, Right motor backward
      digitalWrite(AIN1, LOW);  digitalWrite(AIN2, HIGH);
      digitalWrite(BIN1, LOW);  digitalWrite(BIN2, HIGH);
      analogWrite(PWMA, speed);
      analogWrite(PWMB, speed);
      break;

    case STOP:
    default:
      analogWrite(PWMA, 0);
      analogWrite(PWMB, 0);
      digitalWrite(AIN1, LOW); digitalWrite(AIN2, LOW);
      digitalWrite(BIN1, LOW); digitalWrite(BIN2, LOW);
      break;
  }
}
