void setup() {
  // put your setup code here, to run once:
  pinMode(D2,OUTPUT);
  pinMode(D3,OUTPUT);
  pinMode(D4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(D2,HIGH);
  delay(2000);
  digitalWrite(D3,HIGH);
  delay(4000);
  digitalWrite(D4,HIGH);
  delay(6000);

}
