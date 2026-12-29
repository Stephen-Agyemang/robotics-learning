int buzzPin = 8;
// int buzzTime = 60;
// int buzzTime1 = 10000;
int potPin = A3;
float potVal;
int toneVal;



void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buzzPin, OUTPUT);
  pinMode(potPin, INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  toneVal = (9940./1023.)*potVal + 60;
  Serial.println(potVal);

  digitalWrite(buzzPin, HIGH);
  delayMicroseconds(toneVal);
  digitalWrite(buzzPin, LOW);
  delayMicroseconds(toneVal);
  

}
