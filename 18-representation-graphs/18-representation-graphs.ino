float sinVal;
float cosVal;
float j;
float parab1;
float parab2;
float eVal;
float logVal;
float log10Val;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(j=0.1;j<=3;j=j+.07) {

    // parab1 = j*j;
    // parab2 = -(j*j);

    // Serial.print(parab1);
    // Serial.print(",");
    // Serial.println(parab2);
    // delay(20);

    // parab1 = j*j;
    // sinVal = sin(j);
    // parab2 = parab1*sinVal;
    // Serial.print(parab1);
    // Serial.print(",");
    // Serial.println(parab2);
    // delay(20);

    // sinVal = sin(j);
    // cosVal = cos(j * 10);
    // Serial.print(sinVal);
    // Serial.print(",");
    // Serial.println(cosVal);
    // delay(50);

    eVal = exp(j);
    logVal = log(j);
    log10Val = log10(j);
    Serial.print(eVal);
    Serial.print(",");
    Serial.print(logVal);
    Serial.print(",");
    Serial.println(log10Val);
    delay(20);
  }
}
