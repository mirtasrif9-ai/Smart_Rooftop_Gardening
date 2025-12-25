//Welcome to Electronics University
//Subscribe us if you want to learn something new.

#include <dht.h>
#include <LiquidCrystal.h>
#include <Servo.h>
#include <Servo.h>

LiquidCrystal lcd(7,8,9,10,11,12);

dht DHT;

Servo tap_servo;

int rain_sensor_pin = 4;
int tap_servo_pin =3;
int val;
int relay_pin2 = 2;
int relay_pin13 = 13;


#define DHT11_PIN 5

int sensor_pin = A0; // Soil Sensor input at Analog PIN A0
int output_value ;
int relayPin = 6;


void setup(){
  lcd.begin(16, 2);
  pinMode(sensor_pin, INPUT);
  pinMode(relayPin, OUTPUT);
  
   pinMode(relay_pin2, OUTPUT);
   pinMode(relay_pin13, OUTPUT);
  
  pinMode(rain_sensor_pin,INPUT);
  tap_servo.attach(tap_servo_pin);
}

void loop(){

   val = digitalRead(rain_sensor_pin);

  if (val==0)
  {tap_servo.write(0);
  }
  if (val==1)
  {tap_servo.write(180);
    }

  int chk = DHT.read11(DHT11_PIN);
  lcd.setCursor(0,0); 
  lcd.print("Temp: ");
  int temp = DHT.temperature;
  lcd.print(temp);
  lcd.print((char)223);
  lcd.print("C");
  
  lcd.setCursor(0,1); 
  lcd.print("Humidity: ");
  int hum = DHT.humidity; 
  lcd.print(hum);
  lcd.print("%");
  delay(100);

  if(temp>20){
     digitalWrite(relay_pin13,HIGH);  digitalWrite(relay_pin2,HIGH);Serial.println("COOL");delay(5000);
  }
  else if(temp>15){
    digitalWrite(relay_pin13,LOW);  digitalWrite(relay_pin2,HIGH);Serial.println("STOP");
    
  }
  else{
    digitalWrite(relay_pin13,LOW);  digitalWrite(relay_pin2,LOW);Serial.println("WARM");delay(5000);
  }
  
  lcd.setCursor(23,0);
  lcd.autoscroll();
  output_value= analogRead(sensor_pin);
  output_value = map(output_value,550,10,0,100);
  lcd.print("Mositure: ");
  lcd.print(output_value);
  lcd.print("%");
  
  lcd.setCursor(23,1);
  if(output_value<1){
  digitalWrite(relayPin, HIGH);
  lcd.print("Motor ON");
  
 
 }
 else
 {
  digitalWrite(relayPin, LOW);
  lcd.print("Motor OFF");       
 }
  
  


  delay(100);
  lcd.noAutoscroll();
  lcd.clear();
}
