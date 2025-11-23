#include <SoftwareSerial.h>
SoftwareSerial myPort (D3,D4); //Rx = D3, Tx = D4


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myPort.begin(9600);  

}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available() > 0)
  {
    //Serial.println("Hello");
    String namet = Serial.readString();
    myPort.println("From board 2");
    myPort.println(namet);
  }
  if(Serial.available() > 0)
  {
      String namer = Serial.readString();
      myPort.println(namer);
  }
  delay(1000);
}
