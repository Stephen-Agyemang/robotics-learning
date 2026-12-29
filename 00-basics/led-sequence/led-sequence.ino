int redLED = 8;
int blueLED = 5;
int greenLED = 7;
float pi = 3.14;
int dit = 100;
int dah = 500;
int longW = 1000;
int dip = 1500;

void setup() {
  // put your setup code here, to run once:
  pinMode(8, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(7, OUTPUT);
}

  int num;
void loop() {
  // put your main code here, to run repeatedly:
  static int num = 0;
  digitalWrite(redLED, HIGH);
  delay(dit);
  digitalWrite(redLED, LOW);
  delay(dit);

  digitalWrite(blueLED, HIGH);
  delay(dah);
  digitalWrite(blueLED, LOW);
  delay(dah);

  digitalWrite(greenLED, HIGH);
  delay(dip);
  digitalWrite(greenLED, LOW);
  delay(dip);

  // num++;

  // if (num >= 5) {
  //   delay(longW);
  //   num = 0;
  // }

}
