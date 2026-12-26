
# Experiment 001 — Moving Platform Ranging

**Project:** DADA — Doppler-Assisted Data Acquisition

**Experiment type:** Dynamic ultrasonic ranging

**Target:** Stationary wall

**Measurement platform:** ESP32 + HC-SR04

## Objective

Investigate how ultrasonic distance measurements and preliminary range-rate estimation behave when the measurement platform moves relative to a stationary target.

## Experimental Setup

- HC-SR04 mounted on a PVC-based mechanical arrangement.
- ESP32 used for data acquisition.
- Stationary wall used as the target.
- Operator moved backwards while carrying the device.
- Small unwanted movement and orientation disturbance were present.

## Recorded Measurement

| Parameter | Value |
|---|---:|
| Echo duration | 23084 us |
| Distance | 395.89 cm |
| Distance | 3.959 m |
| Pulse measurement call time | 25312 us |
| Estimated range rate | +32.485 cm/s |
| Valid readings | 841 |
| Invalid readings | 22 |

## Interpretation

The positive range-rate estimate indicates an increasing measured distance.

This is physically consistent with moving backwards away from a stationary wall.

However, no independent velocity reference was used. The estimated velocity must therefore be treated as preliminary.

## Limitations

- No independent velocity measurement.
- Minor sensor movement.
- Potential sensor orientation changes.
- Possible ultrasonic measurement noise.
- No MPU6500-based motion compensation.
- No actual Doppler-frequency measurement.

## Next Experiment

Repeat the experiment under controlled conditions.

Record:
- Initial target distance.
- Final target distance.
- Elapsed time.
- DADA estimated range rate.
- Independent reference velocity.

Compare the results and quantify the estimation error.
