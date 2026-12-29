int readPin = A3;
float v2 = 5;
int waitTime = 500;
int readVal;


void setup() {
  // put your setup code here, to run once:
  pinMode(readPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(readPin);
  v2 = (5./1023.) * readVal;   //Use points to make value a floating point number, so that you don't print zeroes (make v2 a float as well)
  Serial.println(v2);
  delay(waitTime);
}
