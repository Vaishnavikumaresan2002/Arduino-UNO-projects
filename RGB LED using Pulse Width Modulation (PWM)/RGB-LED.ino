LED.ino
int redPin = 3;//initializing pin no 3 as redPin
int greenPin = 5;//initializing pin no 5 as greenPin
int bluePin = 6;//initializing pin no 6 as bluePin
void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}
void loop() {
  digitalWrite(redPin,HIGH);//red color
  digitalWrite(greenPin,LOW);
  digitalWrite(bluePin,LOW);
  delay(1000);
  digitalWrite(redPin,LOW);
  digitalWrite(greenPin,HIGH);//green color
  digitalWrite(bluePin,LOW);
  delay(1000);
  digitalWrite(redPin,LOW);
  digitalWrite(greenPin,LOW);
  digitalWrite(bluePin,HIGH);//blue color
  delay(1000);
}
