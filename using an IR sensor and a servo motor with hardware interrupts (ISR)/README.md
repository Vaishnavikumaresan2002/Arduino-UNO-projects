IR Sensor-Based Servo Motor Control Using Arduino UNO

📌 Project Overview

This project demonstrates IR sensor-based obstacle detection and servo motor control using an Arduino UNO microcontroller.

An IR sensor detects the presence of an obstacle and sends a digital signal to the Arduino. The Arduino uses an external interrupt to identify changes in the sensor output and controls the servo motor accordingly.

When an obstacle is detected, the servo motor pauses its movement. When the obstacle is removed, the servo motor resumes its movement.

🎯 Objectives

- Interface an IR sensor with Arduino UNO.
- Control a servo motor using Arduino.
- Understand external interrupt programming.
- Implement obstacle detection.
- Learn interrupt-based event handling.

🛠️ Hardware Requirements

- Arduino UNO
- IR Obstacle Detection Sensor
- Servo Motor (SG90)
- LED
- Jumper Wires
- Breadboard
- USB Cable

💻 Software Requirements

- Arduino IDE
- Servo Library
- Arduino C/C++ Programming

🔌 Pin Configuration

Component| Arduino Pin
IR Sensor Output| Digital Pin 2
Servo Motor Signal| Digital Pin 4
LED| Digital Pin 13

⚙️ Working Principle

1. The servo motor is connected to digital pin 4.
2. The IR sensor output is connected to digital pin 2.
3. An external interrupt is configured using "attachInterrupt()".
4. The servo motor continuously moves between 0° and 180°.
5. When the IR sensor detects an obstacle, an interrupt occurs.
6. The "motion_detected()" function checks the IR sensor output.
7. If an obstacle is detected, "flag1" is set to 1.
8. The servo motor pauses its movement based on the flag.
9. When the obstacle is removed, "flag1" becomes 0.
10. The servo motor resumes its movement.

🔄 Interrupt Configuration

attachInterrupt(
  digitalPinToInterrupt(irPin),
  motion_detected,
  CHANGE
);

Explanation:

- "digitalPinToInterrupt(irPin)" identifies the interrupt-capable pin.
- "motion_detected" is the interrupt service routine (ISR).
- "CHANGE" triggers the interrupt whenever the sensor signal changes from HIGH to LOW or LOW to HIGH.

📊 Expected Output

IR Sensor Condition| Servo Motor Behaviour

No Obstacle| Moves between 0° and 180°

Obstacle Detected| Pauses movement

Obstacle Removed| Resumes movement

📚 Embedded Concepts Learned

- GPIO Programming
- Digital Input and Output
- IR Sensor Interfacing
- Servo Motor Control
- External Interrupts
- Interrupt Service Routine (ISR)
- Digital Signal Monitoring
- Conditional Statements
- Arduino C/C++ Programming

🚀 Applications

- Obstacle detection systems
- Automatic door prototypes
- Object detection mechanisms
- Smart automation projects
- Servo-based control systems

🔮 Future Improvements

- Add an LCD display for obstacle status.
- Add a buzzer alert.
- Implement smoother servo movement.
- Develop an automatic barrier control prototype.
- Improve interrupt handling and motor control logic.

👩‍💻 Author

Vaishnavi K

Electronics and Communication Engineering

GitHub: "Vaishnavikumaresan2002" (https://github.com/Vaishnavikumaresan2002)

---

Project Focus: Arduino UNO | Embedded C/C++ | IR Sensor | Servo Motor | External Interrupts | GPIO
