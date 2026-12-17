// ============================================================================
// Kalib-R8 — DEBUG SKETCH (Temporary)
// Prints raw analog values from all 8 IR sensors for calibration.
// Upload this, open Serial Monitor at 9600 baud, wave sensors over white/black.
// ============================================================================

void setup() {
  Serial.begin(9600);

  // IR sensor enable
  pinMode(4, OUTPUT);
  digitalWrite(4, HIGH);

  Serial.println("Kalib-R8 Sensor Debug");
  Serial.println("S1\tS2\tS3\tS4\tS5\tS6\tS7\tS8");
}

// ============================================================================
void loop() {
  Serial.print("Raw: ");
  for (int i = 0; i < 8; i++) {
    Serial.print(analogRead(A0 + i));
    Serial.print("\t");
  }
  Serial.println();
  delay(200);
}
