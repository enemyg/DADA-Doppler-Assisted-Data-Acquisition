
/*
  DADA - Doppler-Assisted Data Acquisition

  Firmware: V0.1
  Module: Initial Ultrasonic Ranging

  Controller: ESP32
  Sensor: HC-SR04

  Functions:
  1. Generate ultrasonic trigger pulse.
  2. Measure echo pulse duration.
  3. Calculate distance.
  4. Display distance in cm and m.
  5. Track cumulative measurement statistics.

  Note:
  Reconstructed from the initial firmware behaviour.
*/

#define TRIG_PIN 5
#define ECHO_PIN 18

#define SOUND_SPEED 0.0343f

unsigned long echoTime;
unsigned long responseTime;

float distance;
float totalDistance = 0;

float minimumDistance = 999999;
float maximumDistance = 0;
float averageDistance = 0;

unsigned long validReadings = 0;
unsigned long invalidReadings = 0;

void setup() {

  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  Serial.println();
  Serial.println("DADA V0.1");
  Serial.println("INITIAL ULTRASONIC RANGING SYSTEM");

}

void loop() {

  unsigned long startTime = micros();

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  echoTime = pulseIn(ECHO_PIN, HIGH, 30000UL);

  responseTime = micros() - startTime;

  if (echoTime > 0) {

    distance = (echoTime * SOUND_SPEED) / 2.0f;

    if (distance >= 2.0f && distance <= 500.0f) {

      validReadings++;

      totalDistance += distance;

      if (distance < minimumDistance) {
        minimumDistance = distance;
      }

      if (distance > maximumDistance) {
        maximumDistance = distance;
      }

      averageDistance =
        totalDistance / validReadings;

      Serial.println();
      Serial.println("---- MEASUREMENT ----");

      Serial.print("Echo duration: ");
      Serial.print(echoTime);
      Serial.println(" us");

      Serial.print("Distance: ");
      Serial.print(distance, 2);
      Serial.println(" cm");

      Serial.print("Distance: ");
      Serial.print(distance / 100.0f, 3);
      Serial.println(" m");

      Serial.print("Response time: ");
      Serial.print(responseTime);
      Serial.println(" us");

      Serial.print("Average: ");
      Serial.print(averageDistance, 2);
      Serial.println(" cm");

      Serial.print("Minimum: ");
      Serial.print(minimumDistance, 2);
      Serial.println(" cm");

      Serial.print("Maximum: ");
      Serial.print(maximumDistance, 2);
      Serial.println(" cm");

      Serial.print("Valid readings: ");
      Serial.println(validReadings);

      Serial.print("Invalid readings: ");
      Serial.println(invalidReadings);

    } else {

      invalidReadings++;

      Serial.println("OUT OF VALID RANGE");

    }

  } else {

    invalidReadings++;

    Serial.println("NO ECHO / TIMEOUT");

  }

  delay(100);

}
