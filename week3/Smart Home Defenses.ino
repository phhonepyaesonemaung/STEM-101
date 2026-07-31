// Scenario 3: Smart Home Defense Dashboard
const int livingRoomLED = 13;
const int securityBuzzer = 8;

void setup() {
  pinMode(livingRoomLED, OUTPUT);
  pinMode(securityBuzzer, OUTPUT);
  Serial.begin(9600); // Setup monitor streaming [cite: 117]
  
  Serial.println("===== SMART HOME INTERFACE MODULE =====");
  Serial.println("Commands: [L] Toggle Light | [A] Sound Alarm | [X] System Reset");
}

void loop() {
  if (Serial.available() > 0) {
    char masterKey = Serial.read();
    
    if (masterKey == 'L' || masterKey == 'l') {
      digitalWrite(livingRoomLED, HIGH);
      Serial.println(">> Living Room LED turned ON.");
    } 
    else if (masterKey == 'A' || masterKey == 'a') {
      Serial.println(">> INTRUDER WARNING! Triggering Siren.");
      // Create an escalating siren sound profile
      for (int i = 0; i < 5; i++) {
        digitalWrite(securityBuzzer, HIGH);
        delay(100);
        digitalWrite(securityBuzzer, LOW);
        delay(100);
      }
    } 
    else if (masterKey == 'X' || masterKey == 'x') {
      digitalWrite(livingRoomLED, LOW);
      digitalWrite(securityBuzzer, LOW);
      Serial.println(">> Emergency Reset Completed. All operations disabled safely.");
    }
  }
} 