int j = 1;
int waitTime = 1000;
int secondWTime = 5000;
String myString = "j = ";
int x = 10;
int y = 12;
int z;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.print(myString);
  // Serial.println(j);
  // j = j + 1;
  // delay(waitTime);

  // if (j == 20) {
  //   delay(secondWTime);
  // }

  // else if (j == 30) {
  //   break;
  // }

  z = x + y;
  Serial.print(x);
  Serial.print(" + ");
  Serial.print(y);
  Serial.print(" = ");
  Serial.println(z);
  delay(waitTime);


}
