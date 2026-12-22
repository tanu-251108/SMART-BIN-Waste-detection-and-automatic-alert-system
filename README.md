# SMART-BIN-Waste-detection-and-automatic-alert-system
An Arduino-based SmartBin system that monitors dustbin fill levels and detects waste in nearby floor areas using ultrasonic sensors. It provides automatic alerts through LEDs and a buzzer, along with a BinAlert web dashboard for smart campus waste monitoring and collection management.
SMARTBIN – Waste Detection and Automatic Alert System

Team Name: SPARKSYNC

Hackathon: Fusion Hardware Hackathon

Problem Statement: SC16 – Campus bins overflow before collection

Theme: Smart Campus and Buildings

Project Overview

SmartBin is an Arduino-based smart waste monitoring system designed to improve cleanliness in college campuses and public spaces.

The system detects dustbin fill levels and waste present in the nearby floor area using ultrasonic sensors. It provides immediate alerts through a buzzer and LED indicators.

Problem Statement

Traditional waste collection follows fixed schedules, which may cause bins to overflow before collection. This creates unhygienic conditions and affects campus cleanliness.

Proposed Solution

SmartBin uses two HC-SR04 ultrasonic sensors connected to an Arduino UNO R4 Minima.

- One sensor monitors the dustbin fill level.
- Another sensor detects waste in the nearby floor area.
- A red LED and buzzer activate when a warning condition occurs.
- A green LED indicates normal conditions.
- The BinAlert website provides a dashboard for monitoring bin status and collection updates.

Hardware Components

- Arduino UNO R4 Minima
- 2 × HC-SR04 Ultrasonic Sensors
- Red LED
- Green LED
- Buzzer
- 2N2222 Transistor
- 1 kΩ Resistor
- 220 Ω Resistors
- Breadboard
- Jumper Wires

Software and Technologies

- Arduino IDE
- Embedded C/C++
- HTML
- CSS
- JavaScript

Working Principle

1. The ultrasonic sensors measure the distance.
2. Arduino processes the sensor readings.
3. The system checks whether the bin is full or waste is detected nearby.
4. The red LED and buzzer activate during warning conditions.
5. The green LED indicates normal conditions.
6. The BinAlert dashboard demonstrates bin monitoring and collection updates.

Web Dashboard – BinAlert

The BinAlert website demonstrates:

- Bin status monitoring
- Alert controls
- Collect Waste action
- Collection history
- Summary statistics

Note: The current website operates in demonstration mode using simulated sensor data. Live hardware-to-website integration is a future enhancement.

Future Scope

- Real-time integration between Arduino and the website.
- Mobile notifications for cleaning staff.
- Unique identification for each dustbin.
- Automatic collection records.
- Monitoring multiple bins across the campus.

Applications

- College campuses
- Canteens and libraries
- Hostels and corridors
- Public buildings
- Shopping complexes

Team

SPARKSYNC

Conclusion

SmartBin provides a smart approach to campus waste management through ultrasonic sensing and automatic alerts. It helps identify overflowing bins and nearby waste, supporting a cleaner and smarter campus environment.
