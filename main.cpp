#include <Arduino.h>
#include <BleKeyboard.h>

BleKeyboard bleKeyboard("ESP32 Keyboard", "ESP32", 100);

const int buttonPin = 23;
     
void setup() {
  pinMode(buttonPin, INPUT_PULLUP);  // button to GND
  Serial.begin(115200);
  bleKeyboard.begin();
}

void loop() {
  static bool lastState = HIGH;
  bool currentState = digitalRead(buttonPin);

  // button pressed (falling edge)
  if (lastState == HIGH && currentState == LOW) {
    if (bleKeyboard.isConnected()) {
      bleKeyboard.write(' '); // SPACEBAR
      Serial.println("Space sent");
    }
    delay(200); // debounce
  }

  lastState = currentState;
}