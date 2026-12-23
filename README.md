# Arduino Hardware Test Sketches

Small single-purpose sketches for checking motors, servos, ESCs, sensors and Wi-Fi before building a project.

**Category:** Tools & Learning · **Board:** Arduino / ESP32 / ESP8266

## Overview

Use these to verify one part at a time.

### motors

| Sketch | What it checks |
|---|---|
| [`l298n_speed_direction`](motors/l298n_speed_direction/l298n_speed_direction.ino) | L298N direction and speed ramp (ENA 11, IN 3/4, ENB 10, IN 5/6) |
| [`l298n_forward_reverse`](motors/l298n_forward_reverse/l298n_forward_reverse.ino) | Forward/reverse without speed control (IN 3, 5, 6, 9) |
| [`l298n_full_speed`](motors/l298n_full_speed/l298n_full_speed.ino) | Forward/reverse with enable pins (ENA 9, IN 8/7, ENB 6, IN 5/4) |
| [`l298n_timed_moves`](motors/l298n_timed_moves/l298n_timed_moves.ino) | Timed forward/stop/backward with unequal speeds (ENA 6, IN 5/4, ENB 10, IN 9/7) |
| [`line_robot_drive_test`](motors/line_robot_drive_test/line_robot_drive_test.ino) | Motor cycle test for a line-robot chassis with TB6612-style pins |
| [`bts7960_ramp`](motors/bts7960_ramp/bts7960_ramp.ino) | BTS7960 ramp up/down (RPWM 5, LPWM 6, EN 7/8) |

### servo_esc

| Sketch | What it checks |
|---|---|
| [`servo_serial_control`](servo_esc/servo_serial_control/servo_serial_control.ino) | Set a servo angle from the serial monitor (pin 11) |
| [`servo_sweep`](servo_esc/servo_sweep/servo_sweep.ino) | Servo sweep 0–90° (pin 9) |
| [`continuous_servo_test`](servo_esc/continuous_servo_test/continuous_servo_test.ino) | Fixed-pulse output for a continuous servo or ESC (pin 9) |
| [`esc_throttle_ramp`](servo_esc/esc_throttle_ramp/esc_throttle_ramp.ino) | ESC throttle ramp 1000–2000 µs (pin 3) |

### sensors

| Sketch | What it checks |
|---|---|
| [`i2c_scanner`](sensors/i2c_scanner/i2c_scanner.ino) | Lists I2C device addresses |
| [`hcsr04_distance`](sensors/hcsr04_distance/hcsr04_distance.ino) | HC-SR04 without a library (Trig 3, Echo 2) |
| [`hcsr04_newping`](sensors/hcsr04_newping/hcsr04_newping.ino) | HC-SR04 with NewPing (Trig 12, Echo 11) |
| [`vl53l0x_distance`](sensors/vl53l0x_distance/vl53l0x_distance.ino) | VL53L0X time-of-flight ranging |
| [`vl53l0x_tone_distance`](sensors/vl53l0x_tone_distance/vl53l0x_tone_distance.ino) | VL53L0X distance as tone pitch (speaker pin 9) |
| [`max30102_heart_rate`](sensors/max30102_heart_rate/max30102_heart_rate.ino) | MAX30102 beat detection (SparkFun example) |
| [`max30100_pulse_oximeter`](sensors/max30100_pulse_oximeter/max30100_pulse_oximeter.ino) | MAX30100 heart rate and SpO₂ |
| [`ir_array_8_channel`](sensors/ir_array_8_channel/ir_array_8_channel.ino) | 8-channel analog IR array readout (A0–A7) |
| [`ir_array_14_channel`](sensors/ir_array_14_channel/ir_array_14_channel.ino) | 14-channel IR readout (Mega, A0–A13) |
| [`qtr_rc_8_sensor`](sensors/qtr_rc_8_sensor/qtr_rc_8_sensor.ino) | Pololu QTR RC calibration, 8 sensors (pins 3–10, emitter 2) |
| [`safety_sensors_offline`](sensors/safety_sensors_offline/safety_sensors_offline.ino) | Gas, flame, LDR, PIR and relay test without Wi-Fi (ESP32) |
| [`vl53l0x_range_status`](sensors/vl53l0x_range_status/vl53l0x_range_status.ino) | VL53L0X ranging with out-of-range check |

### wifi

| Sketch | What it checks |
|---|---|
| [`nodemcu_wifi_connect`](wifi/nodemcu_wifi_connect/nodemcu_wifi_connect.ino) | Connect a NodeMCU to Wi-Fi and print the IP |
| [`esp32_blynk_connect`](wifi/esp32_blynk_connect/esp32_blynk_connect.ino) | Minimal ESP32 Blynk connection test |

### basics

| Sketch | What it checks |
|---|---|
| [`relay_blink`](basics/relay_blink/relay_blink.ino) | Toggle a relay every second (pin 33) |

## Features

- One component per sketch
- Pin numbers listed in the table and at the top of each file

## Components

| Qty | Component |
|----:|-----------|
| 1 | An Arduino, ESP32 or ESP8266 board (see the sketch) |
| 1 | The single component being tested |
| 1 | Jumper wires and a suitable power supply |

## Software setup

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Select the board that matches the sketch.

### Libraries

- Install as required by the `#include` lines: NewPing, Adafruit_VL53L0X, SparkFun MAX3010x, MAX30100lib, QTRSensors, Blynk

## Build and upload

1. Open a sketch folder in the Arduino IDE.
2. Wire the component to the pins defined in the sketch.
3. Upload and open the serial monitor at the baud rate set in `Serial.begin`.

## Usage

Run the matching test before integrating a part into a larger build.

## How it works

Each sketch is independent.

## Repository layout

```
arduino-hardware-tests/
├── basics/
│   └── relay_blink/
│       └── relay_blink.ino
├── motors/
│   ├── bts7960_ramp/
│   │   └── bts7960_ramp.ino
│   ├── l298n_forward_reverse/
│   │   └── l298n_forward_reverse.ino
│   ├── l298n_full_speed/
│   │   └── l298n_full_speed.ino
│   ├── l298n_speed_direction/
│   │   └── l298n_speed_direction.ino
│   ├── l298n_timed_moves/
│   │   └── l298n_timed_moves.ino
│   └── line_robot_drive_test/
│       └── line_robot_drive_test.ino
├── sensors/
│   ├── hcsr04_distance/
│   │   └── hcsr04_distance.ino
│   ├── hcsr04_newping/
│   │   └── hcsr04_newping.ino
│   ├── i2c_scanner/
│   │   └── i2c_scanner.ino
│   ├── ir_array_14_channel/
│   │   └── ir_array_14_channel.ino
│   ├── ir_array_8_channel/
│   │   └── ir_array_8_channel.ino
│   ├── max30100_pulse_oximeter/
│   │   └── max30100_pulse_oximeter.ino
│   ├── max30102_heart_rate/
│   │   └── max30102_heart_rate.ino
│   ├── qtr_rc_8_sensor/
│   │   └── qtr_rc_8_sensor.ino
│   ├── safety_sensors_offline/
│   │   └── safety_sensors_offline.ino
│   ├── vl53l0x_distance/
│   │   └── vl53l0x_distance.ino
│   ├── vl53l0x_range_status/
│   │   └── vl53l0x_range_status.ino
│   └── vl53l0x_tone_distance/
│       └── vl53l0x_tone_distance.ino
├── servo_esc/
│   ├── continuous_servo_test/
│   │   └── continuous_servo_test.ino
│   ├── esc_throttle_ramp/
│   │   └── esc_throttle_ramp.ino
│   ├── servo_serial_control/
│   │   └── servo_serial_control.ino
│   └── servo_sweep/
│       └── servo_sweep.ino
├── wifi/
│   ├── esp32_blynk_connect/
│   │   └── esp32_blynk_connect.ino
│   └── nodemcu_wifi_connect/
│       └── nodemcu_wifi_connect.ino
├── .gitignore
└── README.md
```

## Safety

Remove propellers and lift wheels off the bench before running motor or ESC tests.

## Acknowledgements

Several sketches are adapted from the examples shipped with their sensor libraries (Pololu QTR, SparkFun MAX3010x, Adafruit VL53L0X, Blynk) and DroneBot Workshop tutorials.

## Author

[Mukut313](https://github.com/Mukut313)
