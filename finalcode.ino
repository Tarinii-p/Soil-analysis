const int sensorPin = A0;
const int relayPin = 9;

void setup() {
  pinMode(sensorPin, INPUT);
  pinMode(relayPin, OUTPUT);
  Serial.begin(9600);
  digitalWrite(relayPin, HIGH);  // Pump OFF
}

void loop() {
  int moisture = analogRead(sensorPin);

  // Send to Python
  Serial.println(moisture);

  // Wait for Python decision
  if (Serial.available() > 0) {
    char command = Serial.read();
    if (command == '1') {
      digitalWrite(relayPin, LOW);   // Pump ON
      Serial.println("Pump ON");
    } else if (command == '0') {
      digitalWrite(relayPin, HIGH);  // Pump OFF
      Serial.println("Pump OFF");
    }
  }

  delay(2000);
}
