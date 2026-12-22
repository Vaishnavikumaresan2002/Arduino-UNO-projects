// the setup function runs once when you press reset or power the board
void setup() {
pinMode(13, OUTPUT);     // Set pin 13 as an OUTPUT pin
}

// the loop function runs over and over again forever
void loop() {
digitalWrite(13, HIGH); // turn the LED ON
delay(1000);            // waits for a second
digitalWrite(13, LOW);  // turn the LED OFF
delay(1000);            // waits for a second
}
