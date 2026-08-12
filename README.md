# Smart-Dustbin-ESP32-
IoT-based Smart Dustbin using ESP32, ultrasonic sensors, servo motor, LEDs and buzzer.
# Smart-Dustbin-ESP32-

## Project Title

**IoT-Based Smart Dustbin using ESP32**

## Overview

The Smart Dustbin is an embedded system project designed to automate the opening and closing of a dustbin lid and monitor the waste level using an ESP32 microcontroller.

The system uses two HC-SR04 ultrasonic sensors. One sensor detects the user's hand near the dustbin and controls the lid through an SG90 servo motor. The second sensor measures the distance between the top of the dustbin and the waste to calculate the fill level.

LEDs and a buzzer provide visual and audio indications when the dustbin reaches a high fill level.

## Problem Statement

Conventional dustbins require users to touch the lid and do not provide information about how full the bin is.

The Smart Dustbin solves these problems by providing:

- Automatic lid operation
- Contactless waste disposal
- Waste-level monitoring
- Visual indication using LEDs
- Audio warning using a buzzer

## Industry Relevance

Smart waste-management systems can help improve hygiene, reduce unnecessary contact with waste-bin surfaces and provide information about waste levels.

The concept can be extended to smart-city waste management, public places, offices, educational institutions and other environments.

## Features

- ESP32-based control system
- Contactless automatic lid opening
- Automatic lid closing
- Two ultrasonic sensors
- Real-time waste-level measurement
- Fill-level percentage calculation
- Red LED indication for high fill level
- Green LED indication for normal condition
- Buzzer warning when the bin is full
- Servo motor controlled lid
- Serial Monitor for displaying system information
- Wokwi simulation

## Components

| Component | Quantity | Purpose |
|---|---:|---|
| ESP32 | 1 | Main microcontroller |
| HC-SR04 Ultrasonic Sensor | 2 | Hand detection and waste-level measurement |
| SG90 Servo Motor | 1 | Opens and closes the lid |
| Red LED | 1 | Indicates high/full condition |
| Green LED | 1 | Indicates normal condition |
| Buzzer | 1 | Provides an audio warning |
| Jumper wires | As required | Circuit connections |

## Embedded Concepts Used

The project demonstrates the following embedded-system concepts:

- Microcontroller programming
- Digital input and output
- Ultrasonic distance measurement
- Sensor interfacing
- Servo motor control
- LED control
- Buzzer control
- Conditional statements
- Serial communication
- Real-time sensor monitoring
- Percentage calculation

## System Architecture

```text
              ┌─────────────────────┐
              │        ESP32        │
              │   Main Controller   │
              └──────────┬──────────┘
                         │
          ┌──────────────┼──────────────┐
          │              │              │
          ▼              ▼              ▼
   HC-SR04 Sensor   HC-SR04 Sensor    Servo
   Hand Detection   Waste Detection   Lid Control
          │              │
          │              ▼
          │        Fill Level
          │        Calculation
          │
          └──────────────┬──────────────┐
                         │              │
                         ▼              ▼
                    LEDs             Buzzer
                  Status Alert      Full Alert
**Circuit Connections

The system consists of two HC-SR04 ultrasonic sensors.

Sensor 1 — Hand Detection

This sensor detects the user's hand near the dustbin and is used for automatic lid operation.

Sensor 2 — Waste-Level Detection

This sensor measures the distance between the top of the dustbin and the waste.

Other Connections
ESP32 → SG90 Servo Motor
ESP32 → Red LED
ESP32 → Green LED
ESP32 → Buzzer
Common GND is used for the connected components.
The ultrasonic sensors are powered using the required supply connections.

The exact GPIO assignments are available in the project source code.

Folder Structure
Smart-Dustbin-ESP32-
│
├── sketch/
│   └── sketch.ino
│
├── diagram.json
│
├── wokwi-project.txt
│
└── README.md
Installation
Software Requirements
Arduino IDE or compatible Arduino development environment
ESP32 board support
Wokwi simulator
Required libraries used by the project
Steps
Download or clone this repository.
Open the Arduino sketch.
Select the ESP32 board.
Install the required libraries if necessary.
Connect the components according to the circuit diagram.
Upload the program to the ESP32.
Open the Serial Monitor to observe the output.
Simulation Procedure

The project was simulated using Wokwi.

Open the project in Wokwi.
Start the simulation.
Observe the ultrasonic sensor readings.
Move the hand-detection sensor to simulate a user's hand.
Observe the servo motor operating the lid.
Change the waste distance using the ultrasonic sensor.
Observe the calculated fill level.
When the fill level becomes high, observe the LED and buzzer indication.
Check the Serial Monitor for distance, lid status and fill-level information.
Fill-Level Formula

The waste-level ultrasonic sensor measures the distance between the top of the dustbin and the waste.

The fill level is calculated using:

Fill Level (%) = ((Empty Distance - Waste Distance) / (Empty Distance - Full Distance)) × 100

For the simulated dustbin:

Empty Distance = 30 cm
Full Distance = 5 cm

Therefore:

Fill Level (%) = ((30 - Waste Distance) / (30 - 5)) × 100

The calculated value is used to determine the approximate percentage of the dustbin that is filled.

Screenshots

The repository includes project screenshots showing:

Wokwi circuit simulation
ESP32 and connected components
Ultrasonic sensor readings
Servo motor operation
LED indications
Buzzer operation
Serial Monitor output
High/full-bin condition
Test Results
Test Condition	Expected Result	Result
Hand detected	Lid opens	Passed
Hand removed	Lid closes	Passed
Normal waste level	Green LED ON	Passed
High waste level	Red LED and buzzer ON	Passed
Low waste level	Normal status displayed	Passed
Waste distance changes	Fill percentage changes	Passed
Serial Monitor	Displays sensor and system information	Passed
Future Improvements

The project can be further improved by adding:

Wi-Fi-based remote monitoring
Mobile application integration
Cloud-based waste-level monitoring
Multiple dustbin monitoring
Automatic notifications
Battery or solar power
Real hardware implementation
Improved waste-level accuracy
Data logging and analytics
Learning Outcomes

Through this project, we learned:

How to interface ultrasonic sensors with ESP32
How to measure distance using ultrasonic sensors
How to control a servo motor using a microcontroller
How to control LEDs and a buzzer
How to use conditional logic in embedded programming
How to calculate waste fill percentage
How to simulate an embedded system using Wokwi
How to document and maintain an embedded-system project using GitHub
Author

Utkarsha More

Computer Engineering Student
Pimpri Chichwad College Of Engineering and Reasearch(PCCoER)

Smart Dustbin — ESP32 Embedded System Project**
