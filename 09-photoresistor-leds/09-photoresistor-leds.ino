int lightPin = A0;
int greenPin = 6;
int redPin = 7;
int lightVal;
int delayTime = 250;

void setup() {
  // put your setup code here, to run once:
  pinMode(lightPin, INPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(redPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  Serial.println(lightVal);

  // if(lightVal >= 600) {
  //   digitalWrite(redPin, HIGH);
  //   delay(delayTime);
  //   digitalWrite(redPin, LOW);
  //   delay(delayTime);
  // }

  // if(lightVal < 600) {
  //   digitalWrite(greenPin, HIGH);
  //   delay(delayTime);
  //   digitalWrite(greenPin, LOW);
  //   delay(delayTime);
  // }

  if(lightVal > 500) {
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, HIGH);
  }

  if(lightVal < 500) {
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, LOW);
  }

}
