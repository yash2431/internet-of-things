// Ultrasonic sensor with D0 trigger and D1 echo pins
#define trigger D0
#define echo D1

long duration;
long distance;

void setup() {
  // put your setup code here, to run once:
  pinMode(trigger,OUTPUT);
  pinMode(echo,INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigger,LOW);
  delayMicroseconds(2);
  digitalWrite(trigger,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigger,LOW);

  duration = pulseIn(echo,HIGH);
  // for distance = speed*time;
  distance = (duration*0.0343/2);
  Serial.println("Distance: ");
  Serial.println(distance);
  Serial.println(" cm");
  delay(1000);
}
