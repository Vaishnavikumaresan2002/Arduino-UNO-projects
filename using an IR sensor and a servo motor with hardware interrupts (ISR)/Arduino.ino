#include<Servo.h>

int ledpin = 13;
int irPin = 2;

int pos;
int flag1=0;

Servo myservo;

void setup()
{
  myservo.attach(4);
  pinMode(ledpin,OUTPUT);
  pinMode(irPin,INPUT);
  attachInterrupt(digitalPinToInterrupt(irPin),motion_detected,CHANGE);
}

 void loop()
 {
    for(pos=0;pos<180;pos+=1)
    {
      if(flag1 == 1)
      {
        pos-=1;
      }
      myservo.write(pos);
      delay(10);
    }
    for(pos=180;pos>=0;pos-=1)
    {  
     
      if(flag1 == 1)
      {
        pos+=1;
      }
      myservo.write(pos);
      delay(10);
    }  
 }

void motion_detected(){
  if(digitalRead(irPin) == 0)
    obstacle();
  else
    all_clear();
}
void obstacle(){
flag1 = 1;
}
void all_clear(){
flag1 = 0;
}
