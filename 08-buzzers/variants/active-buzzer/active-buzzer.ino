int myNumb; 
int buzzPin = 8;
// String message = "Please enter your number";
int delayTime = 200;
int potPin = A3;
float potVal;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buzzPin, OUTPUT);
  pinMode(potPin, INPUT);
  
}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.println(message);
  potVal = analogRead(potPin);
  Serial.println(potVal);
  // while(Serial.available() == 0) {

  // }

  // myNumb = Serial.parseInt();
  // if(potVal > 1000) {
  //   digitalWrite(buzzPin, HIGH);
  //   delay(delayTime);
  //   digitalWrite(buzzPin, LOW);
  // }

  // or using while
  while(potVal > 1000) {
    digitalWrite(buzzPin, HIGH);
    potVal = analogRead(potPin);
    Serial.println(potVal);
  }

  digitalWrite(buzzPin, LOW);
}
