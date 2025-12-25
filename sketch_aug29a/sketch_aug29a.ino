

#include <DHT.h>


#define DHTPIN 2 // Pin for the DHT sensor
#define DHTTYPE DHT11 // Change this to DHT22 if you're using that sensor
DHT dht(DHTPIN, DHTTYPE);


int water; //random variable
void setup() {
  pinMode(9,OUTPUT); //output pin for relay board, this will sent signal to the relay
  pinMode(A0,INPUT); //input pin coming from soil sensor
  Serial.begin(9600);
  dht.begin();


}


void loop() {
  water = digitalRead(A0);  // reading the coming signal from the soil sensor
  if(water == HIGH) // if water level is full then cut the relay
  {
  digitalWrite(9,LOW); // low is to cut the relay
  }
  else
  {
  digitalWrite(9,HIGH); //high to continue proving signal and water supply
  }


  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();


  Serial.print(" - Temperature: ");
  Serial.print(temperature);
  Serial.print(" - Humidity: ");
  Serial.println(humidity);
   Serial.print(" - Water Pump: ");
  Serial.println(water);




  delay(2000);
}
