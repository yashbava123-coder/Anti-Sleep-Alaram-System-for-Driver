
# 🚗 Anti-Sleep Alarm System for Drivers
### Small Project | Big Road Safety Solution

An Arduino-based Embedded Systems project designed to detect possible driver drowsiness using an IR Eye Sensor and activate an alarm when the driver's eyes remain closed for more than 2 seconds.

---

## 📌 1. Project Overview

Driver drowsiness is one of the major safety concerns in the transportation industry, particularly for long-distance truck and bus drivers.

This project presents a simple, low-cost and effective embedded system that monitors the driver's eye condition using an IR Eye Sensor.

When the sensor detects continuous eye closure for more than 2 seconds, the Arduino Uno activates a buzzer to alert the driver.

The main aim is to create awareness about driver fatigue and contribute towards safer transportation.

## 🎯 2. Problem Statement

Long-distance drivers, especially truck drivers, often spend extended hours driving. Continuous driving, fatigue and lack of proper rest can cause drowsiness and involuntary eye closure.

This may reduce driver concentration and increase the possibility of road accidents.

Therefore, a real-time driver drowsiness detection and alert system is needed to identify possible sleep conditions and alert the driver immediately.

## 💡 3. Proposed Solution

We developed an Arduino-based Anti-Sleep Alarm System using an IR Eye Sensor.

The system continuously monitors the driver's eye condition.

- Detects the driver's eye condition using an IR sensor.
- Sends sensor signals to the Arduino Uno.
- Checks whether the eyes remain closed continuously for 2 seconds.
- Activates a buzzer when prolonged eye closure is detected.
- Provides an immediate audio warning to the driver.

## 🎯 4. Project Objectives

- To develop a low-cost driver drowsiness detection system.
- To monitor eye conditions using an IR sensor.
- To detect prolonged eye closure within 2 seconds.
- To generate an audio alert using a buzzer.
- To understand real-time sensor interfacing and microcontroller programming.
- To explore embedded systems applications in road safety.

## 🛠️ 5. Hardware Components

| Sr. No. | Component | Quantity |
|---|---|---|
| 1 | Arduino Uno | 1 |
| 2 | IR Eye Sensor | 1 |
| 3 | Buzzer | 1 |
| 4 | Jumper Wires | As Required |
| 5 | Cardboard / Base | 1 |

## 🔌 6. Circuit Connections

| Component | Arduino Pin |
|---|---|
| IR Sensor VCC | 5V |
| IR Sensor GND | GND |
| IR Sensor OUT | D2 |
| Buzzer Positive (+) | D8 |
| Buzzer Negative (-) | GND |

## ⚙️ 7. Working Principle

The project works through the following steps:

1. The IR Eye Sensor continuously monitors the driver's eye condition.
2. The sensor sends its output signal to the Arduino Uno.
3. Arduino processes the incoming sensor signal.
4. The system checks whether the eye remains closed continuously for more than 2 seconds.
5. If the condition is detected, the Arduino activates the buzzer.
6. The buzzer produces an audio alert to warn the driver.

## 🔄 8. System Workflow

START
  |
  v
Initialize Arduino, IR Sensor and Buzzer
  |
  v
Read IR Sensor Output
  |
  v
Check Eye Condition
  |
  v
Are Eyes Closed for 2 Seconds?
  |
  |------ NO ------> Continue Monitoring
  |
  |------ YES -----> Activate Buzzer
                       |
                       v
                  Alert Driver
                       |
                       v
                 Continue Monitoring

## 🧠 9. Technologies Used

- Embedded Systems
- Arduino Uno
- Embedded C/C++
- IR Sensor Interfacing
- Digital Input/Output
- Microcontroller Programming
- Hardware Integration

## 🚘 10. Applications

- Long-distance truck drivers.
- Bus and commercial vehicle safety awareness.
- Driver drowsiness monitoring prototypes.
- Fleet transportation safety research.
- Smart vehicle safety systems.

## 🚀 11. Future Scope

The project can be enhanced with additional technologies:

1. **Camera-Based Eye Detection:** Use computer vision to improve eye monitoring accuracy.
2. **GPS Integration:** Track the vehicle's location.
3. **GSM Integration:** Send emergency alerts to fleet managers.
4. **IoT Integration:** Monitor driver alert events through an online dashboard.
5. **Advanced Vehicle Safety:** Explore controlled vehicle intervention on a dedicated test platform.

## 📷 12. Project Demonstration

Add your actual project photographs and working demonstration here.

Suggested images:
- Complete project setup.
- Arduino and IR sensor connections.
- Circuit diagram.
- Working demonstration.

## 📂 13. Project Structure

Anti-Sleep-Alarm-System-for-Drivers/
│
├── AntiSleepAlarm.ino
├── README.md
│
├── images/
│   ├── project-setup.jpg
│   ├── circuit-diagram.jpg
│   └── working-demo.jpg
│
└── LICENSE

## 💻 14. How to Run the Project

1. Download and install Arduino IDE.
2. Connect Arduino Uno to your computer using a USB cable.
3. Connect the IR Eye Sensor and buzzer according to the circuit connections.
4. Open the AntiSleepAlarm.ino file in Arduino IDE.
5. Select Tools → Board → Arduino Uno.
6. Select the correct COM Port.
7. Click the Upload button.
8. Test the sensor and buzzer functionality.

## ⚠️ 15. Safety Disclaimer

This project is an educational prototype developed for demonstrating driver drowsiness detection using an IR sensor.

The current implementation activates an audio buzzer only. It does not automatically stop a real vehicle.

It is not a certified automotive safety system and should not be relied upon as a substitute for adequate driver rest or professional vehicle safety equipment.

## 👨‍💻 16. Project Contributors

**Developed as an Embedded Systems Mini Project.**

- Project Name: Anti-Sleep Alarm System for Drivers
- Domain: Embedded Systems
- Platform: Arduino Uno
- Programming Language: Embedded C

**GitHub:** [https://github.com/yashbava123-coder/Anti-Sleep-Alaram-System-for-Driver/edit/main/README.md]

---

## ⭐ 17. Support

If you find this project useful for learning about Arduino, embedded systems and driver safety, consider giving this repository a ⭐ Star.

Thank you for visiting our project!
