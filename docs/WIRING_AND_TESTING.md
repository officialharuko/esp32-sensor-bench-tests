# Sensor Bench Wiring & Verification

## 1. Why Use ADC1 (`GPIO 32–39`)?

ESP32 **ADC2** pins conflict with the Wi-Fi radio driver. Keeping analog tests on **ADC1** (`GPIO 34`, `GPIO 35`) guarantees clean readings even when Wi-Fi or ESP-NOW is enabled later.

## 2. Resistor Divider Calculations

- **5:1 Battery / Solar Divider (`40kΩ` + `10kΩ`)**:
  - `V_pin = V_in * (10k / (40k + 10k)) = V_in / 5`
  - At `V_in = 16.5V`, `V_pin = 3.30V` (safe maximum for ESP32 ADC).
- **5V -> 3.3V Level Shifter (`1kΩ` + `2kΩ`)**:
  - `V_gpio = 5.0V * (2k / (1k + 2k)) = 3.33V`.
  - Required on `HC-SR04 ECHO` (`GPIO 17`) to protect 3.3V silicon.

## 3. Expected Serial Monitor Output (`115200 baud`)

- `01_hall_effect_sensor`: Toggles `[ MAGNET DETECTED ]` when a magnet approaches the Hall face.
- `02_hc_sr04_ultrasonic`: Prints echo pulse width (`us`) and distance (`cm`).
- `03_voltage_divider_adc`: Prints raw ADC pin voltage and scaled DC rail voltage.
- `04_acs712_current_sensor`: Prints calibrated quiescent voltage and load current (`A`).
