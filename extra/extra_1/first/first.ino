BLYNK_WRITE(V0)
{
  int pinValue = param.asInt(); // assigning incoming value from pin V1 to a variable
  // You can also use:
  // String i = param.asStr();
  // double d = param.asDouble();
  Serial.print("V1 Slider value is: ");
  Serial.println(pinValue);
}
void setup() {
  // put your setup code here, to run once
  pinMode(D4,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:

}
