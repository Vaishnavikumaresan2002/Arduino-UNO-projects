int ldr = A0; //Analog pin from LDR
int ledPin=11; //Digital Pin to LED
int ldrValue;

void setup() {
pinMode(ldr,INPUT);
pinMode(ledPin,OUTPUT);
Serial.begin(9600); //Start the Serial communication and set rate to 9600
}

void loop() {
ldrValue=analogRead(ldr); //Get analog value from LDR
Serial.println(ldrValue);//print the value to the Serial Monitor and Plotter
ldrValue=map(ldrValue,0,1023,0,255); //Map the values
analogWrite(ledPin,255-ldrValue); //Output to LED
delay(1000);
}
@Vaishnavikumaresan2002
Comment
