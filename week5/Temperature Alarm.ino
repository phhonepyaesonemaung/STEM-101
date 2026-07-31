#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

const int ledPin = 13;
const int buzzerPin = 8;

DHT dht(DHTPIN, DHTTYPE);

void setup() {

  pinMode(ledPin,OUTPUT);
  pinMode(buzzerPin,OUTPUT);

  dht.begin();

}

void loop() {

  float temp = dht.readTemperature();

  if(temp > 30){

    digitalWrite(ledPin,HIGH);
    digitalWrite(buzzerPin,HIGH);

  }
  else{

    digitalWrite(ledPin,LOW);
    digitalWrite(buzzerPin,LOW);

  }

  delay(2000);

}