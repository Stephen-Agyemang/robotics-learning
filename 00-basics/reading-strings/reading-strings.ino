// String myName;
// String message = "What is your name: ";
// String message2 = "Hello ";
// String message3 = "Welcome to Arduino!";


// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);

// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   Serial.print(message);

//   while(Serial.available() == 0) {

//   }

//   myName = Serial.readString();
//   Serial.println(message2);
//   Serial.print(myName);
//   Serial.print(message3);



// }

int redPin = 12;
int greenPin = 11;
int bluePin = 10;
String myColor;
String message = "What color LED?";
int delayTime = 100;
String message2 = "Your color options are red, green, or blue";


void setup() {
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

}


void loop() {

  Serial.println(message);

  delay(delayTime);

  Serial.println(message2);

  while(Serial.available() == 0) {

  }

  myColor = Serial.readString();
  myColor.trim();

  if(myColor.equalsIgnoreCase("red")) {
    digitalWrite(redPin, HIGH);
    digitalWrite(greenPin, LOW);
    digitalWrite(bluePin, LOW);
    Serial.print("Your color LED is: RED");
  }

  else if(myColor.equalsIgnoreCase("green")) {
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
    digitalWrite(bluePin, LOW);
    Serial.print("Your color LED is: GREEN");
  }

  else if(myColor.equalsIgnoreCase("blue")) {
    digitalWrite(bluePin, HIGH);
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, LOW);
    Serial.print("Your color LED is: BLUE");
  }

  else {
    Serial.println("😂 you're funny, you enterred: " + myColor);
    Serial.print("Please enter either red, blue or green");
  }
 
  Serial.println();
}
