int speedPin = 5;
int mSpeed = 200;
int tiltPin = 2;
int tiltVal;

void setup() {
  Serial.begin(9600);
  pinMode(speedPin, OUTPUT);
  pinMode(tiltPin, INPUT);
  digitalWrite(tiltPin, HIGH);
}

void loop() {
  Serial.print(mSpeed);
  Serial.print(": ");
  tiltVal = digitalRead(tiltPin);

  if(tiltVal == 0) {
    analogWrite(speedPin, mSpeed);
    Serial.println(tiltVal);
  }
  if(tiltVal == 1) {
    analogWrite(speedPin, 0);
    Serial.println(tiltVal);
  }
}