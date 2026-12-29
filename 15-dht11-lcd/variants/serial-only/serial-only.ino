#include <DHT.h>
#define Type DHT11
// #include <DHT_U.h>


int sensorPin = 2;
DHT HT(sensorPin, Type);
float humidity;
float tempC;
float tempF;
int delayTime = 2500;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  HT.begin();
  delay(delayTime);
}

void loop() {
  // put your main code here, to run repeatedly:
  humidity = HT.readHumidity();
  tempC = HT.readTemperature();
  tempF = HT.readTemperature(true);

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print(" Temperature C: ");
  Serial.print(tempC);
  Serial.print(" Temperature F: ");
  Serial.println(tempF);
  delay(delayTime);
}
