#include <Arduino.h>

const int ledRed = 12;
const int ledYellow = 13;
const int ledGreen = 10;

void setup() {
  pinMode(ledRed, OUTPUT);
  pinMode(ledYellow, OUTPUT);
  pinMode(ledGreen, OUTPUT);
}

void loop() {
  digitalWrite(ledGreen, HIGH);
  delay(15000);
  digitalWrite(ledGreen, LOW);

  delay(500);
    digitalWrite(ledGreen, HIGH);
  delay(1000);
  digitalWrite(ledGreen, LOW);
  delay(500);
    digitalWrite(ledGreen, HIGH);
  delay(1000);
  digitalWrite(ledGreen, LOW);
  delay(500);
    digitalWrite(ledGreen, HIGH);
  delay(1000);
  digitalWrite(ledGreen, LOW);

  digitalWrite(ledYellow, HIGH);
  delay(7500);
  digitalWrite(ledYellow, LOW);
  digitalWrite(ledRed, HIGH);
  delay(15000);
  digitalWrite(ledRed, LOW);
  
}
