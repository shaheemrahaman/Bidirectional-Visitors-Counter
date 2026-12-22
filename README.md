# Bidirectional Visitors Counter 🚶

## Project Overview

A microcontroller-based visitor counting system developed using Arduino and IR sensors. The system detects people entering and exiting a room, displays the current occupancy on an LCD and automatically controls electrical appliances based on the number of people present.

## Hardware Components

- Arduino microcontroller
- 2 IR sensors
- 16x2 I2C LCD Display
- Relay modules
- Bulbs
- DC motor / Fan
- Connecting wires
- Power supply

## Working Principle

1. The entry IR sensor detects a person entering the room and increments the count.
2. The exit IR sensor detects a person leaving and decrements the count.
3. The LCD displays the current number of people inside the room.
4. When the room is empty, the lights and motor are switched OFF.
5. When at least one person is present, the first bulb and motor are switched ON.
6. When the visitor count exceeds five, the second bulb is switched ON.

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Entry IR Sensor | 8 |
| Exit IR Sensor | 9 |
| First Bulb Relay | 10 |
| Motor Relay | 11 |
| Second Bulb Relay | 12 |
| I2C LCD | SDA / SCL |

## Software and Libraries

- Arduino IDE
- LiquidCrystal_I2C Library
- Wire Library

## Key Features

- Bidirectional visitor counting.
- Real-time occupancy display.
- Automatic lighting control.
- Automatic motor/fan control.
- Additional bulb control based on occupancy.

## Project Applications

- Offices
- Classrooms
- Conference rooms
- Libraries
- Smart buildings

## Author

Shaheem Rahaman

Electronics and Communication Engineering Graduate
