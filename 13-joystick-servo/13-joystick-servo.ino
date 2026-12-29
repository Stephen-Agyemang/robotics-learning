#include <Servo.h> 



int xPin = A0;
int yPin = A1;
int switchPin = 2;

int xVal;
int yVal;
int sVal;
int delayTime = 1000;

int buzzPin = 7;
int xServoPin = 10;
Servo myServo;
int xWriteValue;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT);
  pinMode(buzzPin, OUTPUT);
  
  digitalWrite(switchPin, HIGH);

  myServo.attach(xServoPin);
  pinMode(xServoPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  xVal = analogRead(xPin);
  xWriteValue = (180./1023.)*xVal;
  myServo.write(xWriteValue);
  yVal = analogRead(yPin);
  sVal = digitalRead(switchPin);
  delay(delayTime);

  if(sVal == 0) {
    digitalWrite(buzzPin, HIGH);
  }
  else {
    digitalWrite(buzzPin, LOW);
  }

  Serial.print("X value = ");
  Serial.println(xVal);
  Serial.print("Y value = ");
  Serial.println(yVal);
  Serial.print("Switch state = ");
  Serial.println(sVal);
  Serial.println();
}
