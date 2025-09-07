#define SENSOR_PIN 34   // Soil Moisture Sensor AO pin connected to GPIO34
#define LED_PIN 25      // LED connected to GPIO25
int sensorValue = 0;    // Variable to store sensor reading
int threshold = 2000;   // Adjust threshold based on testing

void setup() {
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  // Read soil moisture value
  sensorValue = analogRead(SENSOR_PIN);
  Serial.print("Soil Moisture Value: ");
  Serial.println(sensorValue);

  // Check if soil is dry
  if (sensorValue > threshold) {
    digitalWrite(LED_PIN, HIGH);  // Turn ON LED (needs water)
    Serial.println("Soil is Dry - Needs Water 🌱💧");
  } else {
    digitalWrite(LED_PIN, LOW);   // Turn OFF LED (enough water)
    Serial.println("Soil Moisture OK ✅");
  }

  delay(1000);  // Wait 1 second before next reading
}
