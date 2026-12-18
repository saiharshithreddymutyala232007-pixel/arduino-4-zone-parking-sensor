// Pin definitions
const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 8;

const int redLed = 13;
const int yellowLed = 12;
const int greenLed = 11;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  pinMode(redLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
}

void loop() {
  // 1. Measure distance (same as before)
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // 2. 4-Zone Logic (if / else if / else)
  if (distance < 15  ) {
    // high alert 
    digitalWrite(redLed,HIGH);
    digitalWrite(yellowLed, HIGH);
    digitalWrite(greenLed, HIGH);
    tone(buzzerPin,2000);
  }
  else if (distance < 50) {
    // DANGER ZONE: Less than 50 cm
    digitalWrite(redLed, HIGH);
    digitalWrite(yellowLed, LOW);
    digitalWrite(greenLed, LOW);
    tone(buzzerPin, 1000);         // Continuous high-pitched warning
  } 
  else if (distance <= 100) {
    // CAUTION ZONE: Between 50 cm and 100 cm
    digitalWrite(redLed, LOW);
    digitalWrite(yellowLed, HIGH);
    digitalWrite(greenLed, LOW);
    tone(buzzerPin, 500, 100);     // Short, lower-pitched beep (100 ms)
  } 
  else {
    // SAFE ZONE: Greater than 100 cm
    digitalWrite(redLed, LOW);
    digitalWrite(yellowLed, LOW);
    digitalWrite(greenLed, HIGH);
    noTone(buzzerPin);             // Silent
  }

  delay(200); // Wait 0.2 seconds before next reading
}
