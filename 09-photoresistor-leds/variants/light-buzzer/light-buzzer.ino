int lightPin = A0;
int buzzPin = 6;
float lightVal; 
float delayTime;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(lightPin, INPUT);
  pinMode(buzzPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin);
  delayTime = (9./400.) * (lightVal - 200.) + 1.;
  Serial.println(delayTime);
  digitalWrite(buzzPin, HIGH);
  delay(delayTime);
  digitalWrite(buzzPin, LOW);
  delay(delayTime);
}
