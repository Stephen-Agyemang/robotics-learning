int buttonPin1 = 12;
int buttonPin2 = 6;
int buttonVal1;
int buttonVal2;
int delayTime = 150;

int ledBright = 0;
int ledPin = 8;

int buzzPin = 2;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  buttonVal1 = digitalRead(buttonPin1);
  buttonVal2 = digitalRead(buttonPin2);
  Serial.print("Button 1 = ");
  Serial.print(buttonVal1);
  Serial.print(", ");
  Serial.print("Button 2 = ");
  Serial.println(buttonVal2);
  delay(delayTime);

 Serial.println(ledBright);
  if (buttonVal1 == 0) {
    ledBright = ledBright + 5;
  }

  if (buttonVal2 == 0) {
    ledBright = ledBright - 5;
  }

  if(ledBright>255) {
    ledBright = 255;
    digitalWrite(buzzPin, HIGH);
    delay(delayTime);
    digitalWrite(buzzPin, LOW);
    Serial.println("Buzz HIGH");
  }
  

  if (ledBright<0) {
    ledBright = 0;
    digitalWrite(buzzPin, HIGH);
    delay(delayTime);
    digitalWrite(buzzPin, LOW);
    Serial.println("Buzz LOW");
  }
  analogWrite(ledPin, ledBright);


}
