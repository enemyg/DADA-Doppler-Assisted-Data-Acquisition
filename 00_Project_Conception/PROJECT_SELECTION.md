
# Project Selection and Engineering Rationale

## Selected Project

DADA — Doppler-Assisted Data Acquisition.

## Selection Criteria

The project was selected with the following objectives:

- Strong electronics and instrumentation involvement.
- Practical hardware implementation.
- Reuse of available components.
- Scope for embedded firmware development.
- Scope for mathematical modelling and signal processing.
- Multiple measurable physical parameters.
- Potential for future sensor fusion.
- Relevance to industrial and avionics-oriented research.

## Selected Components

### ESP32
Central embedded controller for data acquisition, timestamping and processing.

### HC-SR04
Initial ultrasonic time-of-flight ranging subsystem.

### MPU6500
Mandatory inertial measurement subsystem for acceleration, angular velocity, orientation estimation and vibration analysis.

### BMP280
Mandatory atmospheric measurement subsystem for pressure, temperature and barometric altitude estimation.

## Engineering Approach

The project will be developed through staged experimental validation.

Each sensor must have an independent measurement responsibility and a meaningful contribution to the overall system.

The architecture will be expanded only when the required measurements and validation procedures are understood.
