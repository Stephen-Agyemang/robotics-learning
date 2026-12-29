int latchPin = 11;
int clockPin = 9;
int dataPin = 12;
// byte LED1s = 0b01010101;
// byte LED2s = 0b10101010;
byte LEDs = 0b10101010;
byte allBytes = 0b11111111;
int delayTime = 100;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(latchPin, OUTPUT);
  pinMode(clockPin, OUTPUT);
  pinMode(dataPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(latchPin, LOW); //allows allows data through, by taking the latchPin low.
  shiftOut(dataPin, clockPin, LSBFIRST, LEDs);
  digitalWrite(latchPin, HIGH);
  Serial.println(LEDs, BIN);

  // Arithmetic Shifts
  // LEDs = LEDs << 1;  // Arithmetic shift left
  // LEDs = LEDs * 2;
  // Or you can really use dividing 2 (which would be arithmetic shift right) or multiply by 2 (which would be arithmetic shift left)
  // LEDs = LEDs >> 1;  // Arithmetic shift right
  // LEDs = LEDs / 2;

  // Circular Shifts
  // LEDs = (LEDs << 1) | LEDs >> (16 - 1); // Circular shift left

  // LEDs = (LEDs >> 1) | LEDs << (16 - 1); // Circular shift right
  // Also 
  // LEDs = (LEDs/128 + LEDs * 2); // Circular shift left
  // LEDs = (LEDs* 128 + LEDs / 2); //Circular shift right

  LEDs = allBytes - LEDs; //Alternating between binaries (Bit flipper)
  
  delay(delayTime);
  // digitalWrite(latchPin, LOW); //allows allows data through, by taking the latchPin low.
  // shiftOut(dataPin, clockPin, LSBFIRST, LED2s);
  // digitalWrite(latchPin, HIGH);
  // delay(delayTime);


}
