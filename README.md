# ESP32 Basic Electronic Component Bench Tests (with EasyEDA Schematics)

A collection of standalone **ESP32 / Arduino bench-test sketches**, **EasyEDA Standard Edition schematics**, SVG circuit diagrams, and an LCSC Bill of Materials for validating fundamental electronic components before integrating them into larger robotics or IoT builds.

## Included Component Tests

| # | Sketch | Component / Circuit | ESP32 Pins |
| --- | --- | --- | --- |
| 01 | `01_hall_effect_sensor` | Digital Hall-effect magnetic sensor (`INPUT_PULLUP`) | `GPIO 4` |
| 02 | `02_hc_sr04_ultrasonic` | HC-SR04 ultrasonic module + 1kΩ/2kΩ Echo divider | `GPIO 5` (TRIG), `GPIO 17` (ECHO) |
| 03 | `03_voltage_divider_adc` | 5:1 resistive voltage divider (40kΩ / 10kΩ) on ADC1 | `GPIO 35` |
| 04 | `04_acs712_current_sensor` | ACS712-30A current sensor with zero-load calibration | `GPIO 34` |
| 05 | `05_led_pwm_fade` | 5 kHz LEDC PWM duty test with 220Ω resistor + LED | `GPIO 2` |

## EasyEDA Schematic & BOM

- **EasyEDA Source JSON**: [schematics/sensor_test_bench_easyeda.json](./schematics/sensor_test_bench_easyeda.json) (`File -> Open -> EasyEDA Source...`)
- **SVG Preview**: [schematics/sensor_test_bench.svg](./schematics/sensor_test_bench.svg)
- **LCSC BOM**: [schematics/bom_lcsc.csv](./schematics/bom_lcsc.csv)

## Documentation

See [docs/WIRING_AND_TESTING.md](./docs/WIRING_AND_TESTING.md) for divider math, ADC1 selection rules, and expected serial monitor outputs.
