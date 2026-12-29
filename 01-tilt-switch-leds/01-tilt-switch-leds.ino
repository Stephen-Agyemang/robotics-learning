int tiltPin = 2;
int tiltVal;
int redPin = 6;
int greenPin = 7;
int delayTime = 100;


void setup() {
  // put your setup code here, to run once:
  pinMode(tiltPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  digitalWrite(tiltPin, HIGH);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  tiltVal = digitalRead(tiltPin);
  Serial.print("the tiltVal is: ");
  Serial.println(tiltVal);

  if(tiltVal == 1) {
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, LOW);
    delay(delayTime);
    digitalWrite(redPin, LOW);
    Serial.println("meaning, the switch has been tilted");
    delay(delayTime);
  }

  else if(tiltVal == 0) {
    digitalWrite(redPin, LOW);
    digitalWrite(greenPin, HIGH);
    delay(delayTime);
    digitalWrite(greenPin, LOW);
    Serial.println("meaning, the switch is upright");
    delay(delayTime);
  }
}
