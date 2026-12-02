#include <Arduino.h>

void setup(){

// Start serial communication at 115200 bits per second
   Serial.begin(115200);
   Serial.println(“Serial Port Initialized!");

}

void loop(){

// Print "Hello, World!" followed by a new line
   Serial.println("Hello, World!");

// Wait 1 second (1000 milliseconds)
   delay(1000);
}
