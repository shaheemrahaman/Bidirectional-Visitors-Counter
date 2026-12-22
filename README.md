# Bidirectional Visitors Counter 🚶

## Project Overview

The Bidirectional Visitors Counter is a microcontroller-based system designed to count the number of people entering and exiting a room.

The system uses infrared (IR) sensors to detect movement, an Arduino microcontroller to calculate the visitor count, and an LCD display to show the current occupancy.

It also automatically controls lights and a fan based on the number of people present in the room.

## Project Photograph

![Bidirectional Visitors Counter](visiters%20counter.jpg)

## Hardware Components

- Arduino Microcontroller
- 2 Infrared (IR) Sensors
- 16x2 I2C LCD Display
- Relay Modules
- Bulbs
- Motor / Fan
- Connecting Wires
- Power Supply

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Entry IR Sensor | 8 |
| Exit IR Sensor | 9 |
| First Bulb Relay | 10 |
| Motor / Fan Relay | 11 |
| Second Bulb Relay | 12 |
| I2C LCD | SDA / SCL |

## Working Principle

1. The entry IR sensor detects a person entering the room and increases the visitor count.
2. The exit IR sensor detects a person leaving the room and decreases the visitor count.
3. The LCD displays the current number of people inside the room.
4. When nobody is inside, the lights and motor are switched OFF.
5. When at least one person is present, the first bulb and motor are switched ON.
6. When the visitor count exceeds five, the second bulb is switched ON.

## Key Features

- Bidirectional visitor counting.
- Real-time occupancy display.
- Automatic lighting control.
- Automatic fan/motor control.
- Additional lighting based on visitor count.

## Software and Libraries

- Arduino IDE
- LiquidCrystal_I2C Library
- Wire Library

## Applications

- Offices
- Classrooms
- Conference Rooms
- Libraries
- Smart Buildings

## Project Category

Embedded Systems | Arduino | Sensors | Automation

## Author

**Shaheem Rahaman**

Electronics and Communication Engineering Graduate

[GitHub Profile](https://github.com/shaheemrahaman) | [LinkedIn](https://www.linkedin.com/in/shaheem-rahaman-0b0557247/)
