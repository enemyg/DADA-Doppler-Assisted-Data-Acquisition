
/*
  DADA - Doppler-Assisted Data Acquisition

  Firmware: V0.2
  Module: Measurement Statistics and Range-Rate Estimation

  Controller: ESP32
  Sensor: HC-SR04

  Added:
  1. Lifetime statistics.
  2. Independent experiment statistics.
  3. Serial reset command.
  4. Valid/invalid measurement tracking.
  5. Range-rate estimation.
  6. Approaching/receding indication.

  NOTE:
  Range-rate estimation is not direct Doppler-frequency measurement.
*/

#define TRIG_PIN 5
#define ECHO_PIN 18

#define SOUND_SPEED 0.0343f
#define ECHO_TIMEOUT 30000UL

struct Statistics {

  unsigned long valid = 0;
  unsigned long invalid = 0;

  float totalDistance = 0;
  float minimum = 999999;
  float maximum = 0;

};

Statistics lifetime;
Statistics experiment;

float previousDistance = -1;

unsigned long previousTime = 0;


void updateStatistics(Statistics &s, float distance) {

  s.valid++;

  s.totalDistance += distance;

  if (distance < s.minimum) {
    s.minimum = distance;
  }

  if (distance > s.maximum) {
    s.maximum = distance;
  }

}


void printStatistics(const char *title, Statistics &s) {

  unsigned long total = s.valid + s.invalid;

  Serial.println();
  Serial.println("--------------------------------");

  Serial.println(title);

  Serial.print("Valid readings: ");
  Serial.println(s.valid);

  Serial.print("Invalid readings: ");
  Serial.println(s.invalid);

  Serial.print("Success rate: ");

  if (total > 0) {

    Serial.print(100.0f * s.valid / total, 2);
    Serial.println(" %");

  } else {

    Serial.println("N/A");

  }

  if (s.valid > 0) {

    Serial.print("Average: ");
    Serial.print(s.totalDistance / s.valid, 2);
    Serial.println(" cm");

    Serial.print("Minimum: ");
    Serial.print(s.minimum, 2);
    Serial.println(" cm");

    Serial.print("Maximum: ");
    Serial.print(s.maximum, 2);
    Serial.println(" cm");

  }

  Serial.println("--------------------------------");

}


void resetExperiment() {

  experiment = Statistics();

  previousDistance = -1;
  previousTime = 0;

  Serial.println();
  Serial.println("EXPERIMENT STATISTICS RESET");
  Serial.println("Lifetime statistics preserved.");

}


void processSerial() {

  if (!Serial.available()) {
    return;
  }

  char command = Serial.read();

  if (command == 'R' || command == 'r') {

    resetExperiment();

  }

  else if (command == 'P' || command == 'p') {

    printStatistics("CURRENT EXPERIMENT", experiment);

  }

  else if (command == 'L' || command == 'l') {

    printStatistics("LIFETIME STATISTICS", lifetime);

  }

  else if (command == 'B' || command == 'b') {

    printStatistics("CURRENT EXPERIMENT", experiment);

    printStatistics("LIFETIME STATISTICS", lifetime);

  }

}


void setup() {

  Serial.begin(115200);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  digitalWrite(TRIG_PIN, LOW);

  delay(500);

  Serial.println();
  Serial.println("DADA MEASUREMENT ENGINE");
  Serial.println("FIRMWARE V0.2");

  Serial.println("R = Reset experiment");
  Serial.println("P = Print experiment statistics");
  Serial.println("L = Print lifetime statistics");
  Serial.println("B = Print both");

}


void loop() {

  processSerial();

  unsigned long startTime = micros();

  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(3);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG_PIN, LOW);

  unsigned long echoTime =
    pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT);

  unsigned long responseTime =
    micros() - startTime;

  if (echoTime > 0) {

    float distance =
      (echoTime * SOUND_SPEED) / 2.0f;

    if (distance >= 2.0f && distance <= 400.0f) {

      updateStatistics(lifetime, distance);

      updateStatistics(experiment, distance);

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

      Serial.print("Pulse measurement call time: ");
      Serial.print(responseTime);
      Serial.println(" us");

      unsigned long now = micros();

      if (previousDistance >= 0 &&
          now > previousTime) {

        float dt =
          (now - previousTime) / 1000000.0f;

        float velocity =
          (distance - previousDistance) / dt;

        Serial.print("Range rate: ");
        Serial.print(velocity, 3);
        Serial.println(" cm/s");

        if (velocity < -0.5f) {

          Serial.println("Target approaching");

        }

        else if (velocity > 0.5f) {

          Serial.println("Target moving away");

        }

        else {

          Serial.println("Target approximately stationary");

        }

      }

      previousDistance = distance;
      previousTime = now;

      Serial.print("Experiment valid: ");
      Serial.println(experiment.valid);

      Serial.print("Experiment invalid: ");
      Serial.println(experiment.invalid);

    }

    else {

      lifetime.invalid++;
      experiment.invalid++;

      previousDistance = -1;
      previousTime = 0;

      Serial.println("OUT OF VALID RANGE");

    }

  }

  else {

    lifetime.invalid++;
    experiment.invalid++;

    previousDistance = -1;
    previousTime = 0;

    Serial.println("NO ECHO / TIMEOUT");

  }

  delay(100);

}
