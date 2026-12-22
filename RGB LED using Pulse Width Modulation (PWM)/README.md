RGB LED Colour Changing Using Arduino UNO

📌 Project Overview

This project demonstrates RGB LED interfacing with an Arduino UNO microcontroller.

An RGB LED consists of three individual LEDs: Red, Green and Blue. By controlling each colour channel independently through Arduino digital output pins, the system produces different colours.

In this project, the LED automatically changes between Red, Green and Blue colours at one-second intervals.

🎯 Objectives

- Understand RGB LED interfacing.
- Learn GPIO output configuration.
- Control individual LED colour channels.
- Understand digital HIGH and LOW signals.
- Learn basic Arduino programming.

🛠️ Hardware Requirements

- Arduino UNO
- RGB LED
- 3 × 220Ω resistors
- Jumper wires
- Breadboard
- USB cable

💻 Software Requirements

- Arduino IDE
- Arduino C/C++ Programming

🔌 Pin Configuration

Arduino Pin| RGB LED Channel
Digital Pin 3| Red
Digital Pin 5| Green
Digital Pin 6| Blue

⚙️ Working Principle

1. Three Arduino digital pins are assigned to Red, Green and Blue channels.
2. The "setup()" function configures all three pins as OUTPUT.
3. The "loop()" function executes continuously.
4. First, the Red LED channel turns ON for one second.
5. Next, the Green LED channel turns ON for one second.
6. Then, the Blue LED channel turns ON for one second.
7. The sequence repeats continuously.

Expected Output

Sequence| Red| Green| Blue| Result

1| HIGH| LOW| LOW| 🔴 Red

2| LOW| HIGH| LOW| 🟢 Green

3| LOW| LOW| HIGH| 🔵 Blue

Each colour remains ON for one second.

📚 Embedded Concepts Learned

- GPIO Programming
- Digital Output Control
- Arduino Pin Configuration
- RGB LED Interfacing
- HIGH and LOW Logic
- pinMode()
- digitalWrite()
- delay()
- Basic Embedded C/C++ Programming

🚀 Applications

- Decorative lighting systems
- RGB indicator systems
- LED-based status indicators
- Basic colour control applications

🔮 Future Improvements

- Generate additional colours using PWM.
- Control RGB LED brightness.
- Create smooth colour transitions.
- Add push-button-based colour selection.
- Implement automatic colour-changing patterns.

👩‍💻 Author

Vaishnavi K

Electronics and Communication Engineering

GitHub: "Vaishnavikumaresan2002" (https://github.com/Vaishnavikumaresan2002)

---

Project Focus: Arduino UNO | Embedded C/C++ | GPIO | RGB LED Interfacing | Digital Output Control
