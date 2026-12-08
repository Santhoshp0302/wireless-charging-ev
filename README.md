# Intelligent Battery Monitoring and Wireless Charging System for Electric Vehicles

Major Project Phase-II (22EI81), Department of Electronics and Instrumentation Engineering, Dayananda Sagar College of Engineering, Bengaluru, 2025-26, affiliated to Visvesvaraya Technological University (VTU), Belagavi.

## Team
Gajanana B S, Pavan V N, Prasad V, Santhosh P, Shivakumar A V

Guide: Dr. J Satheesh Kumar, Department of Electronics and Instrumentation Engineering, DSCE, Bengaluru

## Abstract
Electric vehicles are becoming an important part of modern transportation, but efficient battery management and convenient charging remain major challenges. This project combines advanced Battery Management System (BMS) techniques with wireless power transfer technology to improve battery performance, enhance safety, and provide efficient charging without physical cable connections.

The system continuously monitors State of Charge (SoC), State of Health (SoH), voltage, current, and temperature using sensors and a microcontroller-based monitoring unit. An ESP32/ESP8266 controller is used for data acquisition and processing, while IoT enables real-time monitoring through cloud platforms and mobile applications, with alerts for abnormal conditions such as overheating, overcharging, or voltage fluctuations. Machine Learning can be integrated to predict battery degradation and improve fault detection.

Wireless charging uses resonant inductive coupling, where power is transferred between transmitter and receiver coils without direct electrical contact. The system also incorporates renewable energy support through solar-powered charging integration, plus protection circuits and thermal management.

## Objectives
- Develop an intelligent Battery Management System (BMS) for continuous monitoring of EV batteries.
- Accurately estimate State of Charge (SoC) and State of Health (SoH).
- Implement wireless charging using resonant inductive coupling for safe, contactless power transfer.
- Integrate IoT-based monitoring for real-time battery data access through cloud platforms and mobile applications.
- Enhance battery safety by detecting overheating, overcharging, and voltage fluctuations.
- Apply Machine Learning for battery fault prediction and lifespan estimation.
- Improve charging efficiency, reduce power losses, and increase battery lifespan.

## How it works
1. Sensors measure battery voltage, current, and temperature.
2. The ESP32/ESP8266 microcontroller processes the data in real time.
3. Values are shown on a 16x2 LCD display and sent to cloud platforms via Wi-Fi/IoT for remote monitoring.
4. When the EV is near the charging station, transmitter and receiver coils transfer power by resonant inductive coupling, with the driver circuit regulating power flow.
5. If overheating, overcharging, excessive current, or voltage fluctuation is detected, protection activates — cooling fan, charging cut-off, buzzer, and warning alerts.
6. After charging completes, the system stops charging and returns to standby monitoring mode.

## System architecture
Charging Station / Parking Lot receives energy from Solar System, Storage System, and Power Grid. Energy goes to the Wireless Power Transfer (WPT) module, then to the EV. Modules include Charging Slot Monitoring, Charging Automation, EV Storage (lithium-ion battery), Charging Percentage Monitoring, Storage Power management, and an RFID-Based Security System for authorised charging access.

## Hardware
- ESP32 — 32-bit microcontroller with built-in Wi-Fi and Bluetooth, main controller for sensor data, IoT communication, and system control
- Lithium-ion Battery — rechargeable 3.7V / 12V, high energy density, primary power source
- Wireless Charging Coils — copper inductive transmitter and receiver coils, resonant inductive coupling
- Voltage Sensor — DC voltage sensing module
- Current Sensor — Hall-effect current sensing module
- Temperature Sensor — LM35 / DHT11
- LCD Display — 16x2 LCD, shows battery percentage, charging status, voltage, and temperature
- IoT Communication Module — Wi-Fi enabled, sends battery data to cloud platforms
- Cooling Fan — DC cooling fan for thermal management
- Driver Circuit Board — power driver and switching circuit
- Power Supply Circuit — regulated DC power supply
- LED Indicators — charging status, fault conditions, and system operation

## Software
- Arduino IDE, C/C++, for ESP32/ESP8266
- Wi-Fi/IoT cloud monitoring and mobile/web dashboards

## Code
See `src/main.ino` — ESP8266-based battery monitoring code from the project report: reads battery voltage, calculates battery percentage, displays voltage/percentage/temperature on LCD, connects to Wi-Fi, and activates buzzer and cooling fan on high temperature. Wi-Fi credentials are placeholders in the code.

## Testing
Unit tests covered: ESP32/ESP8266 sensor data processing, voltage sensor accuracy, temperature sensor monitoring, wireless charging coils (charging begins when receiver coil is placed near transmitter coil, without a cable), and LCD display output.

## Results
When powered on, the ESP32/ESP8266 initialises all modules and continuously monitors SoC, SoH, voltage, current, and temperature. When the EV is positioned near the wireless charging station, charging begins automatically by resonant inductive coupling. Battery data is displayed on LCD and uploaded to cloud platforms for remote monitoring. If temperature exceeds the safe limit, the cooling fan activates automatically. Protection also detects overcharging, excessive current, and voltage fluctuations.

## Conclusion
The system successfully demonstrates integration of embedded systems, IoT, BMS, and wireless power transfer into a smart EV charging platform, with real-time monitoring, wireless charging, intelligent fault detection, and remote data communication.

## Future scope
Dynamic wireless charging for moving EVs, advanced AI/ML for predictive battery analysis, solar-powered charging stations, fast wireless charging, smart grid integration, vehicle-to-vehicle (V2V) and vehicle-to-grid (V2G) communication, and RFID/biometric/encrypted security.

## Keywords
EVs, BMS, SoC, SoH, IoT, Wireless Charging, WPT, Lithium-ion Battery, ML, Smart Charging
