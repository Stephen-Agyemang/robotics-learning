#include <DHT.h>
#define Type DHT11
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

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

// DC motor fan (through ULN2003, pin 1)
int fanPin = 3;
int fanSpeed = 255;
int maxTemp = 80;
int offTemp = 78;          // fan turns off below this
int warnTime = 2000;
bool fanOn = false;

void setup() {
  Serial.begin(9600);
  HT.begin();
  delay(setTime);
  lcd.init();
  lcd.backlight();
  pinMode(fanPin, OUTPUT);
  analogWrite(fanPin, 0);
}

void loop() {
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  if (isnan(tempF) || isnan(humidity)) {     // skip bad readings
    Serial.println("Sensor read failed");
    delay(delayTime);
    return;
  }

  if (tempF >= maxTemp && fanOn == false) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("TOO HOT! ");
    lcd.print(tempF);
    lcd.setCursor(0, 1);
    lcd.print("Fan on soon...");
    Serial.println("WARNING: too hot, starting fan");
    delay(warnTime);
    analogWrite(fanPin, fanSpeed);
    fanOn = true;
  }

  if (tempF < offTemp && fanOn == true) {
    analogWrite(fanPin, 0);
    fanOn = false;
    Serial.println("Temp back to normal, fan off");
  }

  lcd.setCursor(0, 0);
  lcd.print("TempF: ");
  lcd.print(tempF);
  lcd.print("    ");
  lcd.setCursor(0, 1);

  if (fanOn == true) {
    lcd.print("Cooling down... ");
  }
  else {
    lcd.print("Hum: ");
    lcd.print(humidity);
    lcd.print(" %     ");
  }

  Serial.print(" Humidity: ");
  Serial.print(humidity);
  Serial.print(" Temp F: ");
  Serial.println(tempF);

  delay(delayTime);
}
