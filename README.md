# -Smart-Firefighting-Robot-with-an-Industrial-Fire-Accident-Prevention-System-and-Real-Time-monitor

CAN-Bus Enabled Smart Firefighting Robot

Industrial Fire Accident Prevention System with Real-Time Monitoring

Project Overview

The CAN-Bus Enabled Smart Firefighting Robot is designed to detect fire automatically and provide an immediate firefighting response.

The system uses two LPC2129 ARM7 microcontrollers to communicate through the CAN (Controller Area Network) protocol. A flame sensor detects fire, while a servo motor scans the surrounding area to identify the fire direction.

When fire is detected, the transmitter sends the fire status and angle information to the receiver through CAN communication. The receiver activates the pump, LED, and buzzer and displays the fire information on the LCD.

Objectives

* Detect fire automatically using a flame sensor.
* Identify the direction of fire using a servo motor.
* Establish communication between two microcontrollers using CAN protocol.
* Activate the firefighting pump automatically.
* Provide visual and audio alerts.
* Display fire status and angle information on the LCD.

Hardware Components

* LPC2129 ARM7 Microcontroller – 2
* Flame Sensor
* Servo Motor
* CAN Communication Interface
* 16x2 LCD Display
* Water Pump
* LED
* Buzzer
* Power Supply

Software Requirements

* Embedded C
* Keil µVision IDE
* Flash Magic
* ARM7 LPC2129
* CAN Protocol

Block Diagram 
<img width="1170" height="518" alt="WhatsApp Image 2026-12-24 at 9 47 13 AM" src="https://github.com/user-attachments/assets/857bb72b-ff42-40fa-b536-458f6b458bae" />


System Architecture

Transmitter Section

1. The servo motor scans from 0 to 180 degrees.
2. The flame sensor continuously checks for fire.
3. When fire is detected, the controller identifies the angle.
4. Fire status and angle information are transmitted through CAN bus.

Receiver Section

1. The second LPC2129 receives the CAN message.
2. The LCD displays the fire status and detected angle.
3. When fire is detected, the pump, LED, and buzzer are activated.
4. When there is no fire, the alert outputs are deactivated.

Communication Protocol

CAN – Controller Area Network

CAN protocol is used for communication between the two LPC2129 microcontrollers.

* CAN Message ID: 0x100
* Fire Status: Byte A
* Fire Angle: Byte B

Working Principle

The flame sensor detects fire while the servo motor scans the surrounding area. Once fire is detected, the transmitter sends the fire status and angle through CAN communication.

The receiver processes the received information and activates the corresponding alert and pump outputs.

Applications

* Industrial Fire Monitoring
* Manufacturing Industries
* Factory Fire Accident Prevention
* Industrial Safety Systems
* Fire Detection and Alert Systems

Advantages

* Automatic fire detection.
* Reduced human involvement in initial firefighting.
* Fire direction identification.
* Reliable CAN-based communication.
* Automatic alert and pump control.

Limitations

* Limited flame sensor detection range.
* Possibility of false detection.
* Requires continuous power supply.
* Limited scanning angle.

Future Enhancements

* GPS-based location tracking.
* Wireless monitoring through IoT.
* Web-based real-time dashboard.
* Automatic robot movement.
* Advanced fire detection sensors.

Conclusion

This project demonstrates an automatic fire detection and firefighting response system using ARM7 microcontrollers and CAN bus communication. It helps improve industrial safety by detecting fire, identifying its direction, and providing automatic alerts and firefighting output.

⸻

Technologies: Embedded C | ARM7 | LPC2129 | CAN Bus | Flame Sensor | Servo Motor


