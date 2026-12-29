int myVoltPin = A2;
int readVal;
float v2;
int waitTime = 1000;
int lessWaitTime = 100;
int redPin = 9;
int greenPin = 6;
int count = 0;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(myVoltPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(myVoltPin);
  v2 = (5./1023.)*readVal;
  Serial.print("Potentiometer voltage is: ");
  Serial.println(v2);

  // if(v2 > 4.0) {
  //   digitalWrite(redPin, HIGH);
  // }
  
  // if(v2 < 4.0) {
  //   digitalWrite(redPin, LOW);
  // }

  
  if(v2 >= 3.00 || v2 >= 4.00) {
    while(count <= 5) {
      digitalWrite(redPin, HIGH);
      delay(lessWaitTime);
      digitalWrite(redPin, LOW);
      Serial.print("Red Light On: ");
      Serial.println(count);
      delay(lessWaitTime);
      count++;
    }
  }
  delay(waitTime);
  count = 0;


  if(v2 <= 1.00 || v2 <= 3.00) {
    while(count <= 5) {
      digitalWrite(greenPin, HIGH);
      delay(lessWaitTime);
      digitalWrite(greenPin, LOW);
      Serial.print("Green Light On: ");
      Serial.println(count);
      delay(lessWaitTime);
      count++;
    }
  }
  count = 0;

}
