
# DADA — Development Log

This document records the chronological engineering journey of DADA, from initial project selection to final system development.

---

# DAY 01 — Project Conception and Initial Prototype

## Phase 1: Project conception and architecture

The project began with an open-ended search for a practical electronics and instrumentation problem worth investigating.

Multiple possibilities and architectures were considered before selecting Doppler-Assisted Data Acquisition (DADA).

The initial architecture was established around three complementary sensor subsystems:

- HC-SR04: Ultrasonic ranging.
- MPU6500: Inertial measurement.
- BMP280: Atmospheric measurement.

ESP32 was selected as the initial central acquisition controller.

## Phase 2: Hardware allocation and preparation

**Approximate working period: 3:00 PM – 5:00 PM**

Available electronic components and mechanical materials were allocated for the first prototype.

An initial PVC-based mechanical mounting arrangement was prepared.

## Phase 3: Prototype implementation

The ESP32 was interfaced with the HC-SR04.

Initial firmware was developed to generate ultrasonic trigger pulses, measure echo duration and calculate distance.

The first working acquisition prototype was established.

## Phase 4: Initial experimental testing

**Approximate working period: 7:00 PM – 8:00 PM**

The first measurements were acquired through the Serial Monitor.

Subsequent firmware development introduced measurement statistics and preliminary range-rate estimation.

## Day 01 achievements

- Project title and initial architecture established.
- Initial physical prototype assembled.
- ESP32–HC-SR04 communication verified.
- Ultrasonic time-of-flight measurement implemented.
- Measurement statistics implemented.
- Preliminary range-rate estimation implemented.
- Moving-platform experiment performed.
- Initial experimental observations recorded.

## Important limitations identified

- Distance accuracy has not yet been independently established.
- Measurements near the nominal maximum range require validation.
- Platform movement affects the measured range.
- Sensor orientation disturbances have not been compensated.
- Direct Doppler-frequency acquisition has not yet been implemented.
- MPU6500 and BMP280 integration remains future work.

## Next development objectives

1. Controlled fixed-target ranging experiments.
2. Measurement accuracy and repeatability analysis.
3. Moving-platform velocity validation.
4. MPU6500 raw six-axis acquisition.
5. BMP280 pressure and temperature acquisition.
6. Synchronized multisensor data processing.

---

# Future Development Entries

Add new dated entries below this section.

For every development session, record:

- Date and working duration.
- Objective.
- Hardware and software used.
- Implementation details.
- Experimental procedure.
- Raw results.
- Problems encountered.
- Engineering interpretation.
- Next planned experiment.
