#include <Arduino.h>
  const int LED_PIN = 2; // Verify for your ESP32 board
  bool ledState = false;
  void setup() {
    Serial.begin(115200);
    pinMode(LED_PIN, OUTPUT);
    Serial.println("Edgeworks ESP32 Ready!");
}
  void loop() {
    if (ledState == false) {
      digitalWrite(LED_PIN, HIGH);
      ledState = true;
      Serial.println("HIGH!");
    }
    else if (ledState == true) {
      digitalWrite(LED_PIN, LOW);
      ledState = false;
      Serial.println("LOW!");
    }
// Wait half second (500 milliseconds)
    delay(500);
}
