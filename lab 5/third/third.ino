//Read value of LDR

void setup() {
  // put your setup code here, to run once:
   pinMode(D0,INPUT);
   Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int value = digitalRead(D0);
  delay(500);
  Serial.println(value);
}
