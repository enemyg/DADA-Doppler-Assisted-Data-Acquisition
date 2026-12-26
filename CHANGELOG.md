
# DADA — Changelog

All significant project changes are documented here in chronological order.

## [Unreleased]

- Accuracy and repeatability testing.
- MPU6500 inertial acquisition.
- BMP280 atmospheric acquisition.
- Synchronized sensor acquisition.
- Sensor fusion development.
- Doppler-frequency acquisition research.

## [0.2.0] — Initial Measurement Engine

### Added
- Lifetime measurement statistics.
- Independent experiment statistics.
- Serial command to reset experiment statistics.
- Serial commands to print statistics.
- Valid and invalid measurement tracking.
- Average, minimum and maximum distance.
- Preliminary range-rate estimation.
- Approaching and receding target indication.

### Experimental observations
- Moving-platform test performed.
- Preliminary range-rate estimate of +32.485 cm/s recorded.

### Limitations
- No independent velocity reference.
- No inertial motion compensation.
- No actual Doppler-frequency acquisition.

## [0.1.0] — Initial Ultrasonic Prototype

### Added
- ESP32 and HC-SR04 interfacing.
- Trigger pulse generation.
- Echo pulse-duration measurement.
- Time-of-flight distance calculation.
- Distance conversion into centimetres and metres.
- Basic measurement statistics.

### Milestone
- First successful physical prototype.
- Initial Serial Monitor measurements obtained.
