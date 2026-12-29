int redPin = 10;
int whitePin = 6;
int redTime = 500;
int whiteTime = 500;
int whiteBlinks = 5;
int redBlinks = 3;
int j;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);
  pinMode(whitePin, OUTPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  // for(j = 1; j <= whiteBlinks; j=j+1) {
  //   digitalWrite(whitePin, HIGH);
  //   delay(whiteTime);
  //   digitalWrite(whitePin, LOW);
  //   delay(whiteTime);
  // }

  // for(j = 1; j <= redBlinks; j=j+1) {
  //   digitalWrite(redPin, HIGH);
  //   delay(redTime);
  //   digitalWrite(redPin, LOW);
  //   delay(redTime);
  // }

  j = 1;
  while(j <= 10){
    Serial.println(j);
    delay(whiteTime);
    j = j + 1;
  }
  Serial.println();
}
