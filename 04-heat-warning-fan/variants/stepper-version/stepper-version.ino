#include <DHT.h>
#define Type DHT11
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Stepper.h>

int lcdAddress = 0x27;
int delayTime = 200;

// LCD I2C
LiquidCrystal_I2C lcd(lcdAddress, 16, 2);

int sensorPin = 2;
DHT HT(sensorPin, Type);
float humidity;
float tempF;
float tempC;
int setTime = 500;

// pins connected to Arduino Nano
int in1 = 3;
int in2 = 4;
int in3 = 5;
int in4 = 6;

int stepsPerRev = 2048;
int motorSpeed = 10;
int maxTemp = 76;
int warnTime = 2000;
bool motorOn = false;

// Stepper Motor
Stepper myStepper(stepsPerRev, in1, in3, in2, in4);

void setup() {
  Serial.begin(9600);
  HT.begin();
  delay(setTime);
  lcd.init();
  lcd.backlight();
  myStepper.setSpeed(motorSpeed);
}

void loop() {
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  if (tempF >= maxTemp) {
    if (motorOn == false) {
      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("TOO HOT! ");
      lcd.print(tempF);
      lcd.setCursor(0, 1);
      lcd.print("Fan on soon...");
      Serial.println("WARNING: too hot, starting motor");
      delay(warnTime);
      motorOn = true;
    }

    lcd.setCursor(0, 0);                 
    lcd.print("TempF: ");
    lcd.print(tempF);
    lcd.print("    ");                   
    lcd.setCursor(0, 1);
    lcd.print("Cooling down... ");       
    myStepper.step(512);
  }

  else {
    if (motorOn == true) {
      digitalWrite(in1, LOW);
      digitalWrite(in2, LOW);
      digitalWrite(in3, LOW);
      digitalWrite(in4, LOW);
      motorOn = false;
      Serial.println("Temp back to normal, motor off");
    }

    lcd.setCursor(0, 0);                 
    lcd.print("TempF: ");
    lcd.print(tempF);
    lcd.print("    ");                   
    lcd.setCursor(0, 1);
    lcd.print("Hum: ");                  
    lcd.print(humidity);
    lcd.print(" %     ");                
    delay(delayTime);
  }

  Serial.print(" Humidity: ");
  Serial.print(humidity);
  Serial.print(" Temp F: ");
  Serial.println(tempF);
}