#include <SoftwareSerial.h>

// Create a SoftwareSerial object to communicate with HC-05
// RX | TX
SoftwareSerial BTSerial(10, 11);

void setup() {
  // Pin 9 will be used to switch HC-05 to AT command mode
  pinMode(9, OUTPUT);
  digitalWrite(9, HIGH); // Pull HIGH to enter AT mode

  // Start Serial Monitor for sending AT commands
  Serial.begin(38400); 
  Serial.println("Enter AT Commands:");

  // Start SoftwareSerial to communicate with HC-05
  BTSerial.begin(38400); // Default speed in AT command mode
}

void loop() {
  // Forward data from Serial Monitor (PC) to HC-05
  if (Serial.available()) {
    BTSerial.write(Serial.read());
  }

  // Forward data from HC-05 to Serial Monitor
  if (BTSerial.available()) {
    Serial.write(BTSerial.read());
  }
}
