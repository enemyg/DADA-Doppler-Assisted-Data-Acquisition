
# Initial Hardware Configuration

## Prototype

DADA — Initial ESP32 and HC-SR04 ultrasonic ranging system.

## Hardware Used

| Component | Function |
|---|---|
| ESP32 | Main controller |
| HC-SR04 | Ultrasonic transmitter/receiver module |
| PVC mechanical arrangement | Physical sensor mounting |
| Resistors | Echo signal voltage divider |
| Connecting wires | Electrical interconnection |

## Electrical Connections

| HC-SR04 | ESP32 |
|---|---|
| VCC | VIN / 5V |
| GND | GND |
| TRIG | GPIO 5 |
| ECHO | GPIO 18 through voltage divider |

## Signal Description

The ESP32 generates a trigger pulse.

The HC-SR04 transmits an ultrasonic burst and produces an ECHO output whose HIGH duration represents the measured round-trip travel time.

Distance is calculated using:

d = c × t / 2

Where:

- d = distance.
- c = speed of sound.
- t = measured echo duration.

## Hardware Safety

The HC-SR04 ECHO output is approximately 5 V logic.

It must not be connected directly to an ESP32 GPIO. A suitable voltage divider or level-shifting circuit is required.

Power must be disconnected before changing wiring.

## Initial Limitations

- No raw received acoustic waveform access.
- No inertial motion compensation.
- No independent reference ranging instrument.
- No environmental compensation.
