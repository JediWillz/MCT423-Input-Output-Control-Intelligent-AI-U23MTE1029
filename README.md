MCT 423 – Input and Output Control Using Intelligent AI

Project Overview

This project demonstrates basic input and output control using two microcontroller platforms: Arduino Uno and ESP32.

A pushbutton serves as the input device, while an LED serves as the output device. When the button is pressed, the LED turns ON. When the button is released, the LED turns OFF.

Objectives

- Understand digital input and output operations.
- Interface a pushbutton with a microcontroller.
- Control an LED using programmed instructions.
- Implement the same control principle on Arduino Uno and ESP32.
- Simulate and test the circuits using Wokwi.

Components Used

- Arduino Uno
- ESP32
- LED
- Pushbutton
- 137Ω resistor

Pin Connections

Arduino Uno

- LED: Digital pin 10
- Pushbutton: Digital pin 4
- LED resistor: 137Ω

ESP32

- LED: GPIO 18
- Pushbutton: GPIO 4
- LED resistor: 137Ω

Working Principle

The microcontroller continuously reads the state of the pushbutton. The "INPUT_PULLUP" configuration is used for the button input.

When the button is pressed, the input reads LOW, causing the LED to turn ON. When the button is released, the input reads HIGH, causing the LED to turn OFF.

Software and Simulation

- Arduino IDE
- Wokwi Simulator
- GitHub

Conclusion

The project successfully demonstrates digital input and output control using Arduino Uno and ESP32. It illustrates how microcontrollers can receive input signals and control external devices based on programmed conditions.
