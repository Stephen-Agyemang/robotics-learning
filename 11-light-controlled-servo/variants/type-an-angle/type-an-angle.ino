#include <Servo.h>

int servoPin = 8;
int servoPosition;
Servo myServo;

String msg = "What angle to do want for the servo?";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myServo.attach(servoPin);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg);

  while(Serial.available() == 0) {
  }
  
  servoPosition = Serial.parseInt();
  myServo.write(servoPosition);
} 
