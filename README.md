Fingerprint-Based Smart Door Lock System

Intermediate Level Smart Fingerprint Door Lock System

1. Project Description

This project is an Arduino-based smart door lock system designed to improve home security.

The system uses fingerprint authentication logic to control door access. A servo motor operates the door lock, while an LCD displays the system status.

2. Components Used

- Arduino UNO
- 16x2 LCD Display
- Servo Motor
- Push Buttons
- Red LED
- Green LED
- Buzzer
- Resistors
- Jumper Wires

3. Working Principle

1. The system starts and displays "System Ready" on the LCD.
2. The user presses the authentication button.
3. The system checks the input.
4. If access is granted, the servo motor unlocks the door.
5. The green LED indicates successful access.
6. If access is denied, the red LED and buzzer indicate an alert.
7. The registration button activates the administrator registration function.

4. Software Used

- Arduino IDE
- Wokwi Simulator
- GitHub

5. Programming Language

- Embedded C / Arduino C++

6. Applications

- Smart Home Security
- Office Door Access
- Restricted Area Security
- Electronic Door Lock Systems

7. Future Improvements

- Integration of an actual fingerprint sensor.
- Mobile application control.
- Wi-Fi-based remote monitoring.
- Improved security authentication.

8. Project Status

Arduino code uploaded to GitHub.
##circuit diagram
![circuit diagram](circuit.png)

## Features

- Fingerprint-based door access
- Automatic door locking and unlocking
- LCD display for status
- Red LED for access denied
- Green LED for access granted
- Buzzer alert system
- Servo motor control

Working Principle

1. The system starts when the Arduino UNO is powered ON.
2. The user presses the input button to simulate fingerprint verification.
3. The Arduino checks the input.
4. If access is granted, the green LED turns ON and the servo motor unlocks the door.
5. If access is denied, the red LED turns ON and the buzzer gives an alert.
6. The LCD displays the system status.

Project Output

- Access Granted: Green LED turns ON.
- Access Denied: Red LED turns ON.
- Servo motor controls the door lock.
- LCD displays the access status.
- Buzzer provides an alert for denied access.

Note

This prototype uses push buttons to simulate fingerprint authentication. Integration of an actual fingerprint sensor is planned as a future improvement.

Software Requirements

- Arduino IDE
- Arduino C/C++ programming language
- GitHub for source code storage
- Wokwi for circuit simulation

Future Enhancements

- Integration of a real fingerprint sensor.
- Mobile application connectivity.
- Wi-Fi-based remote monitoring.
- Improved authentication security.
- Real-time access notifications.
- Data storage for access records.

Project Information

Project Name: Fingerprint-Based Smart Door Lock System

Platform: Arduino UNO

Simulation: Wokwi

Programming Language: Arduino C++

Project Domain: Embedded Systems and IoT

Project Type: Hardware and Software Simulation


Intern ID:CIS1693
