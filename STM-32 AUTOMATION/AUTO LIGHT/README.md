Automatic Light Control System using STM32
Project Description

This project demonstrates an automatic lighting system built using the STM32 Nucleo development board and an ultrasonic sensor to detect human presence. The system is designed to turn a light source ON when a person is detected and turn it OFF when the person leaves the area. Unlike traditional manual switches, this system operates automatically, improving convenience and energy efficiency. The STM32 microcontroller processes the input from the ultrasonic sensor and controls an LED or light source accordingly, making it suitable for smart home and energy-saving applications.

Objectives

The main objectives of this project are to detect human presence using an ultrasonic sensor, automate the control of lighting systems, implement delay-based switching logic, and demonstrate embedded system design for real-world automation applications.

Hardware Used

The hardware components used in this project include the STM32 Nucleo Development Board, an HC-SR04 Ultrasonic Sensor, an LED (or light source), a current-limiting resistor, jumper wires, a breadboard, and a power supply. The STM32 serves as the controller, the ultrasonic sensor detects presence, and the LED acts as the output indicator.

Pin Configuration

The ultrasonic sensor’s TRIG pin is connected to PA1 configured as a GPIO output, and the ECHO pin is connected to PA2 configured as a GPIO input. The LED is connected to PB0 and configured as a digital output pin. A current-limiting resistor is used in series with the LED to ensure safe operation.

System Functionality

The system operates by continuously measuring the distance using the ultrasonic sensor. The STM32 generates a trigger pulse and measures the echo signal to calculate the distance of nearby objects. When a person enters the detection range (for example, within 100 cm), the system detects presence and turns the LED ON. The time of detection is recorded, and if no object is detected for a predefined duration (for example, 3 seconds), the system turns the LED OFF automatically. This ensures that the light is active only when needed, thereby reducing unnecessary power consumption.

Output Behavior

The output is observed through the LED. When a person is detected, the LED turns ON, and when the person leaves the area, the LED turns OFF after a short delay. This provides a simple yet effective demonstration of automatic lighting control.

Software Details

The project is implemented in C using STM32CubeIDE and utilizes STM32 HAL drivers for GPIO and timing operations. The ultrasonic sensor interface is implemented using GPIO control and timing functions, while the LED is controlled through digital output signals. Delay logic is implemented using system timing functions to ensure proper operation.

How to Run

To run the project, open the project in STM32CubeIDE and configure the required peripherals. Connect the ultrasonic sensor and LED circuit according to the pin configuration. Build and upload the code to the STM32 board. Once powered, the system will automatically detect presence and control the lighting accordingly.