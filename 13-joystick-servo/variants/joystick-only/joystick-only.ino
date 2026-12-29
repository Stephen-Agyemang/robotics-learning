int xPin = A0;
int yPin = A1;
int switchPin = 2;

int xVal;
int yVal;
int sVal;
int delayTime = 1000;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT);
  digitalWrite(switchPin, HIGH);
}

void loop() {
  // put your main code here, to run repeatedly:
  xVal = analogRead(xPin);
  yVal = analogRead(yPin);
  sVal = digitalRead(switchPin);
  delay(delayTime);

  Serial.print("X value = ");
  Serial.println(xVal);
  Serial.print("Y value = ");
  Serial.println(yVal);
  Serial.print("Switch state = ");
  Serial.println(sVal);
  Serial.println();
}
