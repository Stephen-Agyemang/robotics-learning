// int numBlinks;
// int j;
// // int delayTime = 500;
// // int redPin = 12;
// // String message = "How many blinks do you want: ";

float radius;
String message = "What is your radius: ";
float area;
float pi = 3.142;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  // pinMode(redPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(message);

  while(Serial.available() == 0) { // This is used to wait for the users input, because if they enter a number then Serial.available is not going to be 0

  }

  radius=Serial.parseFloat(); // This get the number the user entered and then stores it in the myNumber variable.
  area = pi*radius*radius;
  Serial.print(message);
  Serial.println(area);
  // for(j=1; j<=numBlinks; j=j+1) {
  //   digitalWrite(redPin, HIGH);
  //   delay(delayTime);
  //   digitalWrite(redPin, LOW);
  //   delay(delayTime);
  // }


}
