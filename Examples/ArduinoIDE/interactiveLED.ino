#include "Arduino.h"
#define LED_PIN 2
void setup() {
  // Start serial communicaiton at 115200 baud
  Serial.begin(115200);
  Serial.println("Serial Configured");
  // initialize digital pin LED_BUILTIN as an output.
  pinMode(LED_PIN, OUTPUT);
}
void loop() {
  if (Serial.available() > 0) {
    char incomingChar = Serial.read(); // Reads one character
    // Ignore newline and carriage return characters sent by the Serial Monitor
    if (incomingChar != '\n' && incomingChar != '\r') {
       if (incomingChar == '1'){
          Serial.println("Output HIGH!");
          digitalWrite(LED_PIN, HIGH);
        }
        else if (incomingChar == '0'){
        Serial.println("Output LOW!");
        digitalWrite(LED_PIN, LOW);
      }
      else Serial.println("Input: 1 for ON or 0 for OFF"); 
      delay(500);
    }
  }
}