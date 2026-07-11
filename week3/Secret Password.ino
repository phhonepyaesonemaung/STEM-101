// Scenario 1
const int ledPin = 13; 

void setup() {
  pinMode(ledPin, OUTPUT);    
  Serial.begin(9600);         
  
  Serial.println("--- Security System Active ---");
  Serial.println("Type 'o' to open the gate:");
}

void loop() {

  if (Serial.available() > 0) {
    char userInput = Serial.read(); 
    
    if (userInput == 'o') {
      digitalWrite(ledPin, HIGH);  
      Serial.println("Access Granted! Gate is OPEN.");
    } else {
      digitalWrite(ledPin, LOW);   
      Serial.println("Access Denied! Wrong key.");
    }
    
    
    delay(100); 
  }
}