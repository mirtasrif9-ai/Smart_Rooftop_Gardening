void setup() {
  Serial.begin(9600);
}

void loop() {
  int an = analogRead(A0);
  Serial.println(an);
  delay(200);

}
