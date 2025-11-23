void setup() {
  // put your setup code here, to run once:
  pinMode(D0,INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int a = digitalRead(D0);
  delay(1000);
  Serial.println(a);
}
