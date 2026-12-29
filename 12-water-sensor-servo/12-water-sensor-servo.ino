#include <Servo.h> // Includes the servo library
Servo myServo;     // Creating or defining a Servo object called myServo

int waterSensor = A0;  // Setting the water sensor reader(input) to A0 on the arduino board
int servoPos = 0;     // Creating a servo position variable and initializing it with 0 degrees
int servoPin = 9;     // Setting the servo output pin to pin 9 on the Arduino board

int delayTime = 15;  // Setting delayTime variable t0 15 in ms(milliseconds)

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); // This starts the Serial monitor to be able to read stuff
  myServo.attach(9);

}

void loop() {
  // put your main code here, to run repeatedly:
  int sensorValue = analogRead(waterSensor);  //Storing what the A0's input is into sensoreValue

  sensorValue = constrain(map(sensorValue, 0, 1023, 0, 180), 0, 180);

  if (sensorValue >= 30) { // This if statement checks as valid when the sensorValue is 50 or more...that means that when the sensorValue is greater than or equal to 50, all the stuff in the if statement can be executed.
    for(int pos = 0; pos <= 180; pos += 1) { // Moves the servo from 0 to 180 with a delay between every movement (the delayTime for this would be 15 milliseconds)
      myServo.write(pos);
      delay(delayTime);
    }

    for(int pos = 180; pos >= 0; pos -= 1) { // Once pos' values gets to 180 degrees it comes back to 0 degree with this for loop (has a decrement of one every 15 milliseconds) 
      myServo.write(pos);
      delay(delayTime);
    }
  }

  else { // That means that this else is only valid when the sensorValue is below or strictly less than 50
    myServo.write(0);  // and 0 here would mean the servo does nothing moves quickly to 0 degrees when the sensorValue reads less than 50
  }

  Serial.println(sensorValue);  //Prints what the sensorValue is onto the Serial monitor

}

