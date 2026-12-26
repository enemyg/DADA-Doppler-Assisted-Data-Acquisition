
# DADA — Architecture Decisions

This document records important design choices and their engineering justifications.

## Decision 001 — ESP32 as the central controller

Reason:
- Existing hardware availability.
- Embedded C/C++ support.
- Digital GPIO and communication interfaces.
- Sufficient capability for initial acquisition and processing experiments.

Status: Selected.

## Decision 002 — HC-SR04 as the initial ranging subsystem

Reason:
- Available hardware.
- Simple trigger/echo interface.
- Enables time-of-flight measurement.
- Suitable for initial ranging and range-rate experiments.

Status: Selected.

## Decision 003 — MPU6500 as a mandatory core subsystem

Reason:
- Independent acceleration measurements.
- Angular-rate measurements.
- Platform-motion and vibration analysis.
- Orientation-aware measurement compensation.

Status: Mandatory integration planned.

## Decision 004 — BMP280 as a mandatory core subsystem

Reason:
- Atmospheric pressure acquisition.
- Temperature measurement.
- Barometric altitude estimation.
- Environmental compensation input.
- Independent atmospheric measurement channel.

Status: Mandatory integration planned.

## Decision 005 — Doppler-frequency acquisition as a separate development subsystem

Reason:

The HC-SR04 digital ECHO output represents a time-of-flight pulse. It does not expose the raw received ultrasonic waveform.

Actual Doppler-frequency analysis requires access to a suitable received-signal path and analogue acquisition electronics.

Status: Research and development planned.

## Decision 006 — Preserve chronological firmware versions

Reason:
- Maintain reproducibility.
- Track software evolution.
- Preserve experimental milestones.
- Enable comparison between earlier and improved algorithms.

Status: Adopted.

## Decision 007 — Measurement-driven development

Reason:

All major claims must be supported by recorded experimental results.

Status: Adopted.
