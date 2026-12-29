// Stuff for servo
#include <Servo.h> // Includes the servo library
int servoPin = 8;  // Setting the servo output pin to pin 8 on the Arduino board
int servoPosition; // Creating a variable called servoPosition to store the angle of the servo
Servo myServo;     // Creating or defining a Servo object called myServo

// Messages you be displaying via the Serial Monitor
String msg1 = "It is current daytime";             // Storing the message for bright daytime
String msg2 = "It is currently not that dark out"; // Storing the message for when it starts getting slightly dark
String msg3 = "It is currently dark out";          // Storing the message for when it is dark out
String msg4 = "It is currently extremely dark out"; // Storing the message for when it is pitch black

// Stuff for lightresistor
int lightPin = A0;   // Setting the light resistor reader(input) to A0 on the Arduino board
int lightVal;        // Creating a variable to store the reading from the photoresistor
int delayTime = 1000; // Setting delayTime variable to 1000 in ms(milliseconds), which is 1 second

//int numberOfTimes = 0; // A counter variable to track how many times the loop has run


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);       // This starts the Serial monitor to be able to read stuff at 9600 speed
  myServo.attach(servoPin); // Attaches our myServo object to pin 8 so the Arduino can control it
  pinMode(lightPin, INPUT);  // Sets analog pin A0 as an INPUT so it listens for voltage changes
}

void loop() {
  // put your main code here, to run repeatedly:
  lightVal = analogRead(lightPin); // Storing what the A0's input is into lightVal (gives a number between 0 and 1023)
  Serial.print("Serial reading: "); // Prints the label text onto the Serial monitor without making a new line
  Serial.println(lightVal);         // Prints the actual number value of lightVal and moves down to the next line

  
  if (lightVal < 250) { // This if statement checks if the sensor reading is strictly less than 250 (pitch black)
    servoPosition = 45; // Sets our target servo angle to 45 degrees
    Serial.println(msg4); // Prints out that it is extremely dark out onto the Serial monitor
  }

  else if (lightVal < 500) { // If it wasn't less than 250, this checks if the reading is between 250 and 499 (getting pretty dark)
    servoPosition = 90;      // Sets our target servo angle to 90 degrees
    Serial.println(msg3);    // Prints out that it is currently dark out
  }

  else if (lightVal < 750) { // If it wasn't less than 500, this checks if the reading is between 500 and 749 (not that dark out)
    servoPosition = 135;     // Sets our target servo angle to 135 degrees
    Serial.println(msg2);    // Prints out that it is not that dark out
  }

  else { // This else runs when none of the above are true, meaning lightVal is 750 or higher (full daytime / bright light)
    servoPosition = 180; // Sets our target servo angle to 180 degrees
    Serial.println(msg1); // Prints out that it is current daytime
  }

  myServo.write(servoPosition); // Tells the servo motor to physically rotate to whatever angle servoPosition is set to
  delay(delayTime);             // Waits for 1000 milliseconds (1 full second) before repeating the loop

//  numberOfTimes++; // Adds 1 to our counter every single time the loop finishes

//  if(numberOfTimes == 10) { // Checks if the loop has executed exactly 10 times
 //   exit(0);                // Stops the Arduino code right here so it doesn't run forever
  //}
}
