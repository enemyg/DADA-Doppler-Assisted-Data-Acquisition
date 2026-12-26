
# DADA — Doppler-Assisted Data Acquisition

**An experimental multisensor instrumentation platform for ultrasonic ranging, motion estimation, inertial measurement, environmental sensing and Doppler signal analysis.**

![Project Status](https://img.shields.io/badge/Status-Active%20Development-brightgreen)
![Platform](https://img.shields.io/badge/Platform-ESP32-blue)
![Domain](https://img.shields.io/badge/Domain-Electronics%20%26%20Instrumentation-orange)

---

## 1. Project Overview

DADA (Doppler-Assisted Data Acquisition) is an independent electronics and instrumentation project focused on developing a compact, intelligent, multisensor data acquisition platform.

The project investigates the integration of ultrasonic ranging, inertial measurement, atmospheric sensing, digital signal processing and sensor fusion.

The long-term objective is to develop an experimental measurement instrument capable of acquiring multiple physical parameters, analysing motion-related information, compensating for measurement disturbances and investigating Doppler-based sensing techniques.

The project is being developed through hardware experimentation, embedded firmware development, mathematical modelling and experimental validation.

## 2. Project Objectives

- Develop an embedded ultrasonic ranging instrument.
- Investigate time-of-flight measurement and range-rate estimation.
- Develop inertial measurement and platform-motion analysis.
- Integrate atmospheric pressure and temperature measurements.
- Implement synchronized multisensor data acquisition.
- Investigate digital filtering and sensor fusion.
- Develop an experimental Doppler signal acquisition subsystem.
- Explore instrumentation applications relevant to industrial measurement and avionics research.

## 3. System Architecture

| Component | Primary responsibility |
|---|---|
| ESP32 | Central controller, acquisition and processing |
| HC-SR04 | Ultrasonic time-of-flight ranging |
| MPU6500 | Six-axis inertial measurement, attitude and vibration analysis |
| BMP280 | Atmospheric pressure, temperature and barometric altitude |
| Future acoustic receiver | Actual Doppler-frequency acquisition research |

The three sensors have complementary measurement responsibilities. They are intended to work together through synchronized acquisition and sensor-fusion algorithms.

## 4. Initial Prototype

The first physical prototype uses:

- ESP32 development board
- HC-SR04 ultrasonic sensor
- PVC-based mechanical mounting arrangement
- Point-to-point electrical connections
- Embedded C/C++ firmware

### Implemented capabilities

- Ultrasonic trigger generation
- Echo pulse-duration measurement
- Distance calculation
- Centimetre and metre conversion
- Valid and invalid measurement tracking
- Average, minimum and maximum statistics
- Serial-command-based experiment reset and reporting
- Preliminary range-rate estimation

## 5. Initial Experimental Observations

The first prototype produced calculated ultrasonic distances approaching 4.76 metres.

A moving-platform experiment was performed with a stationary wall as the reference target. The sensor was carried backwards while measuring the wall.

One recorded measurement produced:

| Parameter | Observation |
|---|---:|
| Echo duration | 23,084 µs |
| Calculated distance | 395.89 cm |
| Estimated range rate | +32.485 cm/s |
| Valid readings | 841 |
| Invalid readings | 22 |

These are preliminary experimental observations. The maximum range, measurement accuracy and velocity estimates require independent validation.

## 6. Development Roadmap

| Stage | Development |
|---|---|
| 01 | ESP32-based ultrasonic acquisition |
| 02 | Measurement statistics and range-rate estimation |
| 03 | Accuracy, repeatability and controlled validation |
| 04 | MPU6500 inertial acquisition and calibration |
| 05 | BMP280 atmospheric acquisition |
| 06 | Synchronized multisensor acquisition |
| 07 | Sensor fusion and motion compensation |
| 08 | Doppler-frequency acquisition and analysis |
| 09 | Advanced filtering, diagnostics and estimation |
| 10 | Integrated experimental instrumentation system |

## 7. Engineering Domains

- Electronics and instrumentation
- Embedded systems
- Ultrasonic measurement
- Inertial measurement
- Digital signal processing
- Sensor fusion
- Environmental instrumentation
- Control and estimation
- Avionics-oriented experimental research

## 8. Development Philosophy

Every sensor must contribute an independent measurable parameter, a compensation mechanism or a diagnostic capability.

Development follows a measurement-driven approach:

**Design → Build → Acquire → Analyse → Validate → Improve**

Original firmware, experimental data, photographs, architectural decisions and development milestones will be preserved throughout the project.

## 9. Current Development Status

**Current milestone:** Initial ESP32 + HC-SR04 prototype with preliminary ranging and range-rate estimation.

The current prototype does not yet perform direct Doppler-frequency measurement and is not a certified avionics instrument.

## 10. Project Identity

**Project:** DADA — Doppler-Assisted Data Acquisition

**Development approach:** Hardware experimentation + embedded firmware + instrumentation + signal processing.

**Repository purpose:** Permanent chronological record of the project's conception, implementation, experiments, failures, improvements and final development.

---

*This repository documents an ongoing engineering project. All experimental results are subject to further verification.*
