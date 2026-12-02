#include <Arduino.h>

const int LED_PIN = 2;  // Verify for your ESP32 board

void setup() {
    Serial.begin(115200);
    pinMode(LED_PIN, OUTPUT);
    Serial.println("Edgeworks ESP32 Ready!");
    Serial.println("Type 1 for LED ON, 0 for OFF");
}

void loop() {
    if (Serial.available()) {
        char cmd = Serial.read();
        if (cmd == '1’) {
            digitalWrite(LED_PIN, HIGH);
            Serial.println("LED ON");
        }
        else if (cmd == '0’) {
            digitalWrite(LED_PIN, LOW);
            Serial.println("LED OFF");
        }
        else {
            Serial.println(“Invalid: type ‘1’ or ‘0’");
        }
    }
}
}
