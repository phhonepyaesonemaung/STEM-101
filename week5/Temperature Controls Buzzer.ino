#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

const int buzzerPin = 8;

DHT dht(DHTPIN, DHTTYPE);

void setup() {

  pinMode(buzzerPin, OUTPUT);
  dht.begin();

}

void loop() {

  float temp = dht.readTemperature();

  if(temp > 30){
    digitalWrite(buzzerPin,HIGH);
  }
  else{
    digitalWrite(buzzerPin,LOW);
  }

  delay(2000);

}