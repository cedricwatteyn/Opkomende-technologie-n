#include <Wire.h>

const int trigPin = 9;
const int echoPin = 10;
long duration = 0;
int distance = 0;

void setup() {
  Wire.begin();
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  Serial.println(".");
  digitalWrite(trigPin, LOW); 
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;
// 17 tot 24 mooier in een functie schrijven
  Serial.println("distance: ");
  Serial.println(distance);

  // Wire.beginTransmission(8);
  // Wire.write(distance);
  // Wire.endTransmission();

  delay(100);
}
