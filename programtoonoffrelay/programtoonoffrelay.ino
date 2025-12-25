void setup() {
  // put your setup code here, to run once:
  pinMode(8,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(8,HIGH);
  delay(5000); //1000ms = 1sec
  digitalWrite(8,LOW);
  delay(5000);

}
//program relay to on 5sec and off 5sec
