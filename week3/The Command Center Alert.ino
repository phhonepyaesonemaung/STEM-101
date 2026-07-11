// Scenario 2
const int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600); 
  
  Serial.println("--- Starship Alarm Control Center ---");
  Serial.println("Enter '1' to Trigger Alarm | Enter '0' to Clear Alarm:");
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    
    if (command == '1') {
      Serial.println("WARNING: Hazard Alert Active!");
     
      digitalWrite(buzzerPin, HIGH);
      delay(200);
      digitalWrite(buzzerPin, LOW);
      delay(200);
    } 
    else if (command == '0') {
      Serial.println("System Safe. Alarm silenced.");
      digitalWrite(buzzerPin, LOW); 
    }
  }
}