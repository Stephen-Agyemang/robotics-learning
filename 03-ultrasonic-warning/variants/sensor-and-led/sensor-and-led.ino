int trigPin = 12;
int echoPin = 11;
int ledPin = 8;
int pingTravelTime;
float distanceMeter;
float distanceInches;
int delayTime = 25;

void setup() {
  // put your setup code here, to run once:
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, HIGH);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  pingTravelTime = pulseIn(echoPin, HIGH);
  distanceInches = (0.0134992 * pingTravelTime) / 2.0;
  distanceMeter = distanceInches * 0.0254;

  if (distanceMeter <= 0.1 && distanceMeter > 0) {
    digitalWrite(ledPin, LOW);
    Serial.println("YOU'RE GETTING TOO CLOSE...BACK OFF!!");
    Serial.println("");
    delay(500);
  }
  else {
    digitalWrite(ledPin, HIGH);
  }

  Serial.print(pingTravelTime);
  Serial.print(" microsecs | ");
  Serial.print(distanceInches);
  Serial.print(" in | ");
  Serial.print(distanceMeter);
  Serial.println(" m");

  delay(delayTime);

}
