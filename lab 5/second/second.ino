void setup()
{
  pinMode(A0, INPUT);
  pinMode(9,OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int a = analogRead(A0);
  Serial.println(a);
  if(a==0){
  	analogWrite(9,0);
  }
  else{
  	analogWrite(9,255);
  }
  //int bright = a/4;
  //delay(500);
}
