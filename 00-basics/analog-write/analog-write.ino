int redPin = 9;
int brightness = 10;
// int brightness1 = 100;
// int brightness2 = 50;
// int brightness3 = 0;
// int waitTime = 1000;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(redPin, brightness);
  // delay(waitTime);

  // analogWrite(redPin, brightness1);
  // delay(waitTime);

  // analogWrite(redPin, brightness2);
  // delay(waitTime);

  // analogWrite(redPin, brightness3);
  // delay(waitTime);
}
