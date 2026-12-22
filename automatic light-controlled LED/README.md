Automatic LED Brightness Control Using LDR and Arduino UNO

📌 Project Overview

This project demonstrates automatic LED brightness control using a Light Dependent Resistor (LDR) and Arduino UNO.

The LDR senses the surrounding light intensity and provides an analog voltage to the Arduino. Based on the sensor reading, the Arduino adjusts the LED brightness using PWM (Pulse Width Modulation).

When the surrounding light increases, the LED brightness decreases. When the surrounding light decreases, the LED brightness increases.

🎯 Objectives

- Understand LDR sensor interfacing.
- Read analog values using Arduino ADC.
- Learn Analog-to-Digital Conversion (ADC).
- Understand PWM-based LED brightness control.
- Implement automatic light-responsive LED control.

🛠️ Hardware Requirements

- Arduino UNO
- Light Dependent Resistor (LDR)
- LED
- 10kΩ resistor for LDR voltage divider
- 220Ω resistor for LED
- Breadboard
- Jumper wires
- USB cable

💻 Software Requirements

- Arduino IDE
- Arduino C/C++ Programming

🔌 Pin Configuration

Component| Arduino Pin
LDR Voltage Divider Output| A0
LED Positive Connection| Digital Pin 11
Serial Communication| 9600 Baud Rate

⚙️ Working Principle

1. The LDR detects the surrounding light intensity.
2. The Arduino reads the analog sensor value using "analogRead()".
3. The ADC converts the analog voltage into a digital value between 0 and 1023.
4. The "map()" function converts the sensor reading into a range of 0 to 255.
5. The "analogWrite()" function generates a PWM signal to control LED brightness.
6. The expression "255 - ldrValue" reverses the brightness response.
7. The sensor readings are displayed in the Serial Monitor.
8. The process repeats every second.

📊 Sensor Value Mapping

Function| Value Range| Purpose
analogRead()| 0–1023| Read LDR analog input
map()| 0–255| Convert sensor readings
analogWrite()| 0–255| Control LED brightness

💡 Expected Output

Surrounding Light| LED Brightness

High Light Intensity| Low Brightness

Medium Light Intensity| Medium Brightness

Low Light Intensity| High Brightness

Actual readings depend on the LDR circuit connection and surrounding light conditions.

📚 Embedded Concepts Learned

- Analog Sensor Interfacing
- ADC (Analog-to-Digital Conversion)
- PWM (Pulse Width Modulation)
- GPIO Programming
- Serial Communication (UART)
- analogRead()
- analogWrite()
- map() Function
- Sensor-Based Control Systems

🚀 Applications

- Automatic lighting systems
- Smart home lighting
- Energy-efficient lighting
- Light-sensitive control systems
- Automatic brightness adjustment

🔮 Future Improvements

- Add an LCD display to show light intensity.
- Implement adjustable brightness thresholds.
- Add multiple LEDs.
- Develop an automatic street lighting system.
- Implement more advanced sensor-based control.

👩‍💻 Author

Vaishnavi K

Electronics and Communication Engineering

GitHub: "Vaishnavikumaresan2002" (https://github.com/Vaishnavikumaresan2002)

---

Project Focus: Arduino UNO | Embedded C/C++ | LDR Sensor | ADC | PWM | GPIO | Sensor Interfacing
