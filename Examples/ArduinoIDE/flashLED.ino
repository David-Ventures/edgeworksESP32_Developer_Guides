#include <Arduino.h>

#define LED_PIN 2
  void setup() {
  // Start serial communicaiton at 115200 baud
  Serial.begin(115200);
  Serial.println("Serial Configured");
  // initialize digital pin LED_PIN as an output.
  pinMode(LED_PIN, OUTPUT);
}

  void loop() {
  Serial.println("Output HIGH!");
  digitalWrite(LED_PIN, HIGH);
  delay(500);
  Serial.println("Output LOW!");
  digitalWrite(LED_PIN, LOW);
  delay(500);
}
