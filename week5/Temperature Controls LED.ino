#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

const int ledPin = 13;

DHT dht(DHTPIN, DHTTYPE);

void setup() {

  pinMode(ledPin, OUTPUT);
  dht.begin();

}

void loop() {

  float temp = dht.readTemperature();

  if(temp > 30){
    digitalWrite(ledPin,HIGH);
  }
  else{
    digitalWrite(ledPin,LOW);
  }

  delay(2000);

}