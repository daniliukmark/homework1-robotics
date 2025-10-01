# Smart Plant Watering System

## Problem Statement
Plants need regular watering, but people often forget or water too much. This can damage the plant. The goal of this project is to create a simple automatic plant watering system that uses a soil moisture sensor to check the soil and an actuator (servo motor) to simulate watering action. The system should have clear LED indicators for soil status (dry, medium, wet) and provide simulated watering when the soil is too dry.

## Design
- The moisture sensor measures water content in soil and sends an analog value to the Arduino.
- The Arduino normalizes this value (0.0 to 1.0) based on calibration (in this build, max value measured = 876).
- The LEDs act as visual indicators:
  - Red = Dry soil (<33%)
  - Orange = Medium moisture (33–66%)
  - Green = Wet soil (>66%)
- The servo motor simulates watering:
  - Stays idle at 90 degrees when soil has enough water.
  - Rotates to simulate watering when soil is too dry.
- The Arduino outputs both LED status and servo control logic automatically in real-time.

## Bill of Materials
- Arduino Uno R3  
- Soil Moisture Sensor module  
- Servo motor 
- LEDs (x3): Red, Orange, Green  
- Resistors (220Ω x3)  
- Jumper wires  
- Breadboard  

## Schematics
See the schematic below for wiring details:  

![Schematic](docs/schematics.png)


## Setup and Usage Guide
1. Open Tinkercad.
2. Create a new Arduino project.  
3. Place the following components on the workspace:
   - Arduino Uno R3  
   - Soil moisture sensor  
   - 3 LEDs (Red, Orange, Green) with resistors  
   - Servo motor  
   - Breadboard and wires  
4. Connect the components based on the provided schematic (`docs/schematics.png`).  
5. Copy and paste the Arduino `.ino` code into the Tinkercad Arduino editor.  
6. Start the simulation in Tinkercad.  
7. Adjust the sensor values (drag slider in simulation or use probe) to simulate wet or dry soil:
   - Red LED will turn on when dry.  
   - Orange LED when medium.  
   - Green LED when wet.  
   - Servo motor will rotate when the soil is dry to simulate watering.  

## What Worked
- LEDs correctly show moisture levels.  
- Servo rotates when soil is dry and stops when it is not.  
- Calibration of sensor max value (876 instead of 1023) improved accuracy.  

## What Didn’t
- Soil moisture sensor does not output a full 5V (ADC max reading capped at 876 instead of 1023).  
- Servo movement is only a simulation and does not pump real water.  

## Future Improvements
- Add a screen (LCD or OLED) to display soil status.  
- Use a buzzer to provide an audible alarm when soil is too dry.  
- Replace servo with a real water pump module to actually water plants.