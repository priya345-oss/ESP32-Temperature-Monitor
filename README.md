# Temperature-Based Automatic LED Control Using ESP32


## Project Overview
This project is designed to monitor temperature using an ESP32 microcontroller and a DHT22 temperature sensor. An LED is automatically controlled based on the measured temperature.

## Objective
To develop a temperature-based automatic LED control system using ESP32 and DHT22 sensor.

## Components Used
- ESP32 Development Board
- DHT22 Temperature and Humidity Sensor
- LED
- 220Ω Resistor
- Wokwi Simulator

## Circuit Connections

### DHT22 Sensor to ESP32
| DHT22 | ESP32 |
|---|---|
| VCC | 3V3 |
| SDA / DATA | GPIO 4 |
| GND | GND |

### LED to ESP32
| LED | Connection |
|---|---|
| Anode (+) | GPIO 2 |
| Cathode (-) | 220Ω Resistor → GND |

## Working Principle
1. ESP32 reads temperature from the DHT22 sensor.
2. The measured temperature is displayed in the Serial Monitor.
3. If the temperature is above 30°C, the LED turns ON.
4. If the temperature is 30°C or below, the LED turns OFF.
5. Temperature readings are updated every 2 seconds.

## Expected Output
- Temperature ≤ 30°C → LED OFF
- Temperature > 30°C → LED ON

## Testing Results
| Temperature | LED Status |
|---|---|
| 24°C | OFF |
| 38.8°C | ON |

The sensor readings and automatic LED control were successfully verified using the Wokwi simulator.

## Arduino Code
See `sketch.ino` in this repository.

## Wokwi Simulation

https://wokwi.com/projects/482762628690381825

## Author
Priyadharshini S 

## Project Type
UpStartInterns – Task 01: Sensor and Actuator
