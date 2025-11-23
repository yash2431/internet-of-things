//PIR censor

void setup() {
  // put your setup code here, to run once:
  pinMode(D0,INPUT);
  pinMode(D2,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int a = digitalRead(D0);
  if(a==0){
    digitalWrite(D2,LOW);
  }
  else{
    digitalWrite(D2,HIGH);
  }
  delay(10);
  Serial.println(a);
}
