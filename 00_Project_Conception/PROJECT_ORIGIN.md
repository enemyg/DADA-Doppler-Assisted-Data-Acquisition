
# Project Origin — DADA

## Name

Doppler-Assisted Data Acquisition (DADA)

## Motivation

The project originated from an interest in developing practical instrumentation systems that combine electronics, embedded processing, physical sensing and advanced measurement techniques.

Instead of developing a single-purpose distance meter, the objective was to investigate a multisensor instrument capable of acquiring and interpreting different physical parameters.

The project direction was influenced by applications in industrial instrumentation, motion measurement, aerospace experimentation and avionics.

## Initial Concept

The initial concept combines three sensing technologies:

1. Ultrasonic sensing for distance and range-rate measurement.
2. Inertial sensing for platform movement, orientation and vibration.
3. Atmospheric sensing for pressure, temperature and altitude estimation.

An ESP32 serves as the central acquisition and processing controller.

## Why Doppler-Assisted?

Doppler measurement is an intended advanced development direction.

Motion-related information can initially be investigated through successive range measurements. Actual Doppler-frequency measurement will require acquisition of the received acoustic waveform through an appropriate receiver front end.

The project will investigate how these measurement methods can complement one another.

## Why Data Acquisition?

The central objective is not merely to display sensor readings.

The system is intended to acquire, timestamp, validate, process, compare and fuse measurements from multiple physical sensors.

## Long-Term Vision

Develop an experimental multisensor instrumentation platform with applications and research relevance in:

- Industrial measurement and diagnostics.
- Motion and vibration monitoring.
- Aerospace and avionics-oriented instrumentation.
- Environmental data acquisition.
- Embedded measurement systems.
