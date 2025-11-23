//Servo motor example

#include<Servo.h>

Servo myServo;

void setup()
{
	myServo.attach(6);
  	pinMode(A1,INPUT);
}

void loop()
{
  int pot = analogRead(A1);
  pot = map(pot,0,1023,0,180);
  myServo.write(pot);
  delay(1000);
}
