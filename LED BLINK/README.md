LED Blinking Using Arduino UNO

📌 Project Overview

This project demonstrates a basic LED blinking operation using an Arduino UNO microcontroller.

An LED connected to digital pin 13 is turned ON and OFF continuously with a delay of one second between each state.

This is a beginner-level embedded systems project that introduces GPIO (General Purpose Input/Output) programming.

🎯 Objectives

- Understand Arduino GPIO programming.
- Configure a digital pin as OUTPUT.
- Control an LED using digital signals.
- Understand HIGH and LOW logic.
- Learn timing control using the delay() function.

🛠️ Hardware Requirements

- Arduino UNO
- LED (if using an external LED)
- 220Ω resistor (for an external LED)
- Jumper wires
- USB cable

💻 Software Requirements

- Arduino IDE
- Arduino C/C++ programming

🔌 Pin Configuration

Arduino Pin| Configuration| Function
Digital Pin 13| OUTPUT| LED Control

⚙️ Working Principle

1. The "setup()" function executes once when the Arduino is powered ON or reset.
2. "pinMode(13, OUTPUT)" configures digital pin 13 as an output.
3. The "loop()" function executes continuously.
4. "digitalWrite(13, HIGH)" turns the LED ON.
5. "delay(1000)" creates a one-second delay.
6. "digitalWrite(13, LOW)" turns the LED OFF.
7. Another one-second delay is introduced.
8. The process repeats continuously.

💡 Expected Output

The LED continuously follows this sequence:

State| Duration
LED ON| 1 Second
LED OFF| 1 Second

The blinking cycle repeats continuously.

📚 Embedded Concepts Learned

- GPIO Programming
- Digital Input and Output
- pinMode()
- digitalWrite()
- HIGH and LOW Logic
- delay() Function
- Arduino Programming
- Basic Embedded System Concepts

🚀 Applications

- Learning microcontroller programming.
- Understanding GPIO operations.
- Basic LED control applications.
- Introduction to embedded systems.

🔮 Future Improvements

- Control multiple LEDs.
- Implement LED blinking without using delay().
- Use push buttons to control LED operation.
- Implement LED blinking using timers.

👩‍💻 Author

Vaishnavi K

Electronics and Communication Engineering

GitHub: "Vaishnavikumaresan2002" (https://github.com/Vaishnavikumaresan2002)

---

Project Focus: Arduino UNO | Embedded C/C++ | GPIO | Digital Output Control
