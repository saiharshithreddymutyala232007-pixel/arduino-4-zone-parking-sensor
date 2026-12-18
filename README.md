# 4-Zone Ultrasonic Parking Sensor (Arduino)

A simulated 4-zone obstacle detection and parking assist system built using an Arduino Uno, HC-SR04 ultrasonic sensor, LEDs, and a piezo buzzer.

## Live Simulation
[Try it live on Wokwi](https://wokwi.com/projects/483676236945014785)

## Circuit Diagram
![Circuit Diagram](circuit.png)

## How It Works
The HC-SR04 measures distance using ultrasonic echo timing and triggers four alert levels:
- **High Alert (below 15 cm):** All 3 LEDs ON + 2000 Hz tone
- **Danger (15 cm to 49 cm):** Red LED ON + 1000 Hz continuous tone
- **Caution (50 cm to 100 cm):** Yellow LED ON + 500 Hz intermittent beep
- **Safe (above 100 cm):** Green LED ON + Silent

## Skills & Tools Used
- **Language:** C++ (Arduino)
- **Hardware / Simulation:** Arduino Uno, HC-SR04 Ultrasonic Sensor, Wokwi****
