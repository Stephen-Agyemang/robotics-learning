#include <LiquidCrystal.h>

int rs = 7;
int en = 6;
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;

LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int trigPin = 11;
int echoPin = 10;
int ledPin = 8;
int buzzerPin = 9;
int pingTravelTime;
float distanceMeter;
float distanceInches;
int delayTime = 250;

int buttonPin = 12;
int buttonNew;
int buttonOld = 1;
bool systemOn = true;

void checkButton() {
  buttonNew = digitalRead(buttonPin);
  if (buttonOld == 1 && buttonNew == 0) {
    systemOn = !systemOn;
    delay(50);
  }
  buttonOld = buttonNew;
}

void waitAndCheck(int waitTime) {
  for(int t = 0; t < waitTime; t = t + 10){
    checkButton();
    delay(10);
  }
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  digitalWrite(ledPin, HIGH);
  Serial.begin(9600);
  lcd.begin(16, 2);
}

void loop() {
  checkButton();

  lcd.setCursor(0, 0);

  if (systemOn == true) {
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
      digitalWrite(buzzerPin, HIGH);
      Serial.println("YOU'RE TOO CLOSE...BACK OFF!!");
      Serial.println("");
      lcd.print("YOU'RE TOO CLOSE!");
      lcd.setCursor(0, 1);
      lcd.print("PLEASE BACK OFF!!");
      waitAndCheck(500);
    }
    else {
      digitalWrite(ledPin, HIGH);
      digitalWrite(buzzerPin, LOW);
      lcd.print("Distance: ");
      lcd.setCursor(0, 1);
      lcd.print(distanceMeter);
      lcd.print(" m");
    }

    Serial.print(pingTravelTime);
    Serial.print(" microsecs | ");
    Serial.print(distanceInches);
    Serial.print(" in | ");
    Serial.print(distanceMeter);
    Serial.println(" m");
  }

  else {
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzerPin, LOW);
    lcd.print("System Down NOW");
    lcd.setCursor(0, 1);
    lcd.print("Back off still!!");
  }

  waitAndCheck(delayTime);
  lcd.clear();
}
