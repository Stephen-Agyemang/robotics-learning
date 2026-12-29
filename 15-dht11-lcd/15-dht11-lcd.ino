#include <DHT.h>
#define Type DHT11
// #include <DHT_U.h>
#include <LiquidCrystal.h>

int rs = 7;
int en = 8;
int d4 = 9;
int d5 = 10;
int d6 = 11;
int d7 = 12;
int delayTime = 200;

LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int sensorPin = 2;
DHT HT(sensorPin, Type);
float humidity;
float tempF;
float tempC;
int setTime = 500;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  HT.begin();
  delay(setTime);
  lcd.begin(16, 2);

}

void loop() {
  // put your main code here, to run repeatedly:
  // lcd.setCursor(0, 0);
  // lcd.print("Hello World");

  lcd.setCursor(0, 0);
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);


  lcd.print("TempF: ");
  lcd.println(tempF);
  lcd.setCursor(0, 1);
  lcd.print("Humidity: ");
  lcd.print(humidity);
  lcd.print(" %"); 
  delay(delayTime);
  lcd.clear();


  Serial.print(" Humidity: ");
  Serial.print(humidity);
  Serial.print(" Temp F: ");
  Serial.println(tempF);
}