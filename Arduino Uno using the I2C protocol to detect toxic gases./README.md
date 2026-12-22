Multi-Channel Gas Sensor Monitoring System

📌 Project Overview

This project demonstrates a gas monitoring system using an Arduino board and a Multi-Channel Gas Sensor. The system measures the concentration of multiple gases and displays their values in Parts Per Million (PPM) through the Serial Monitor.

The sensor communicates with the Arduino using the I2C communication protocol.

🎯 Objectives

- Monitor multiple gas concentrations.
- Read gas sensor data using I2C communication.
- Display gas concentration values through Serial Monitor.
- Understand sensor interfacing with Arduino.
- Learn I2C-based communication in embedded systems.

🛠️ Hardware Requirements

- Arduino UNO
- Multi-Channel Gas Sensor
- Jumper Wires
- USB Cable

💻 Software Requirements

- Arduino IDE
- MultiChannelGasSensor Library

🔌 Communication Protocol

I2C (Inter-Integrated Circuit)

- Default I2C Slave Address: "0x04"
- Serial Communication Baud Rate: "9600"

🧪 Gases Monitored

The system monitors the following eight gases:

S.No| Gas| Chemical Formula
1| Ammonia| NH3
2| Carbon Monoxide| CO
3| Nitrogen Dioxide| NO2
4| Propane| C3H8
5| Butane| C4H10
6| Methane| CH4
7| Hydrogen| H2
8| Ethanol| C2H5OH

⚙️ Working Principle

1. The Arduino initializes serial communication at 9600 baud.
2. The Multi-Channel Gas Sensor is initialized using its I2C address (0x04).
3. The sensor is powered ON.
4. The Arduino retrieves the sensor firmware version.
5. The program measures the concentration of eight different gases.
6. Gas concentration values are displayed in PPM through the Serial Monitor.
7. If a measurement is invalid, the program displays "invalid".
8. The measurement process repeats every second.

📟 Expected Serial Monitor Output

power on!

Firmware Version = [sensor firmware version]

The concentration of NH3 is [value] ppm

The concentration of CO is [value] ppm

The concentration of NO2 is [value] ppm

The concentration of C3H8 is [value] ppm

The concentration of C4H10 is [value] ppm

The concentration of CH4 is [value] ppm

The concentration of H2 is [value] ppm

The concentration of C2H5OH is [value] ppm

...

Note: Actual readings depend on sensor conditions and calibration.

📚 Embedded Concepts Learned

- Arduino Programming (C/C++)
- I2C Communication Protocol
- Sensor Interfacing
- Serial Communication (UART)
- Analog Gas Measurement Concepts
- Embedded System Programming
- Library Integration

🚀 Applications

- Environmental Gas Monitoring
- Industrial Gas Monitoring
- Air Quality Monitoring
- Gas Detection Research

🔮 Future Improvements

- Add an LCD/OLED display.
- Implement gas threshold monitoring.
- Add buzzer-based alerts.
- Integrate wireless monitoring.
- Develop a real-time gas monitoring dashboard.

👩‍💻 Author

Vaishnavi K

Electronics and Communication Engineering

GitHub: "Vaishnavikumaresan2002" (https://github.com/Vaishnavikumaresan2002)

---

Project Focus: Embedded Systems | Arduino | I2C | Sensor Interfacing | C/C++
