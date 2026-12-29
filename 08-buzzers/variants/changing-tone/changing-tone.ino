int buzzPin = 8;
int delayTime = 100;
int delayTime1 = 200;
int j;

void setup() {
  // put your setup code here, to run once:
  pinMode(buzzPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  for(j=1; j<=100; j=j+1) {
    digitalWrite(buzzPin, HIGH);
    delay(delayTime);
    digitalWrite(buzzPin, LOW);
    delay(delayTime);
  }

  for(j=1; j<=100; j=j+1) {
    digitalWrite(buzzPin, HIGH);
    delay(delayTime1);
    digitalWrite(buzzPin, LOW);
    delay(delayTime1);
  }

}
