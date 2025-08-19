const int sensorPin = A0;
const int relayPin = 9;
int threshold = 450;

void setup() {
  pinMode(sensorPin, INPUT);
  pinMode(relayPin, OUTPUT);
  Serial.begin(9600);
  digitalWrite(relayPin, HIGH); // Relay OFF
}

void loop() {
  int moisture = analogRead(sensorPin);
  Serial.print("Soil Moisture: ");
  Serial.println(moisture);

  if (moisture < threshold) {
    digitalWrite(relayPin, LOW); // Relay ON
    Serial.println("Pump OFF");
  } else {
    digitalWrite(relayPin, HIGH); // Relay OFF
    Serial.println("Pump ON");
  }

  delay(500);
}
