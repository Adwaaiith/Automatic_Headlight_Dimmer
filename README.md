# Automatic-Headlight-Dimmer
## Arduino-based automatic headlight dimming system using LDR and ultrasonic sensor
### Aim:
Driving at night often causes discomfort and accidents due to improper usage of high-beam headlights.
This project aims to automatically dim headlights when oncoming vehicles are detected, improving road safety.
### Project overview
This project uses an Arduino microcontroller along with an LDR and ultrasonic sensor to
automatically control the intensity of vehicle headlights based on ambient light and
the presence of oncoming vehicles.
### Components used
- Arduino Uno
- LDR (Light Dependent Resistor)
- Ultrasonic Sensor (HC-SR04)
- MOSFET 
- Headlight / LED (for demonstration)
- Resistors
- Breadboard and jumper wires
### Working principle
- The LDR detects ambient light conditions.
- The ultrasonic sensor detects approaching vehicles.
- When low ambient light and a nearby vehicle are detected,
  the Arduino reduces headlight intensity using PWM.
- Once the vehicle passes, full brightness is restored.
### Circuit Diagram
<img width="967" height="716" alt="image" src="https://github.com/user-attachments/assets/f82fcf76-afad-4ca6-928d-a1ea59ac3497" />


### Code Overview
- Sensor values are read using analog and digital pins.
- Conditional logic determines headlight brightness.
- PWM is used to control LED/headlight intensity.
### Applications
- Automatic headlight control in vehicles
- Smart transportation systems
- Driver assistance systems
### Future Improvements
- Replace ultrasonic sensor with camera-based detection
- Add IoT connectivity for vehicle diagnostics
- Use machine learning for smarter beam control
### Team Members
- Joseph Mathew
- Adwaith K
- Athul P
-  Aswinraj



