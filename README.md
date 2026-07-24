# Rescue Bot: Intelligent Bluetooth-Controlled Firefighting Robot

## 📌 Project Overview

The **Rescue Bot: Intelligent Bluetooth-Controlled Firefighting Robot** is an embedded systems project designed to detect fire, extinguish it, and allow manual control through Bluetooth. The robot uses an LPC2129 ARM7 microcontroller as the main controller. It can move in all directions using commands received from a Bluetooth module while continuously monitoring a flame sensor.

When fire is detected, the robot activates a water pump through a relay to extinguish the fire. This project demonstrates the integration of sensors, actuators, Bluetooth communication, and embedded programming.

---

## 🎯 Features

- Bluetooth-based manual robot control
- Fire detection using flame sensor
- Automatic water pump activation when fire is detected
- Forward, backward, left, right, and stop movement
- Relay-controlled water pump
- LCD display for system status
- ARM7 LPC2129 based embedded system

---

## 🛠 Hardware Requirements

- LPC2129 ARM7 Development Board
- HC-05 Bluetooth Module
- Flame Sensor
- L293D Motor Driver
- Two DC Motors
- Relay Module
- Water Pump
- 16x2 LCD Display
- Battery Supply
- Chassis with Wheels
- Connecting Wires

---

## 💻 Software Requirements

- Keil uVision
- Flash Magic
- Embedded C
- Proteus (Optional for simulation)

---

## 🔌 Hardware Connections

### Bluetooth Module

| HC-05 | LPC2129 |
|--------|----------|
| TXD | P0.0 (RXD0) |
| RXD | P0.1 (TXD0) |
| VCC | 5V |
| GND | GND |

### Flame Sensor

- Output → GPIO Input
- VCC → 5V
- GND → GND

### Relay Module

- IN → P0.10
- VCC → 5V
- GND → GND

### LCD

- Connected in 8-bit mode
- RS and Enable connected to GPIO pins
- Data lines connected to Port 0 and Port 1 according to circuit design

### Motor Driver

- IN1
- IN2
- IN3
- IN4 connected to LPC2129 GPIO pins

---

## 🚗 Robot Controls

| Command | Action |
|----------|---------|
| F | Forward |
| B | Backward |
| L | Left |
| R | Right |
| S | Stop |

---

## 🔥 Working Principle

1. Power ON the robot.
2. Bluetooth waits for commands from the mobile application.
3. User sends movement commands.
4. LPC2129 receives the command through UART.
5. Motors move according to the received command.
6. Flame sensor continuously checks for fire.
7. If fire is detected:
   - Water pump is activated through the relay.
   - Fire indication is displayed on the LCD.
8. Once the fire disappears:
   - Pump turns OFF.
   - Robot continues normal operation.

---

## 📂 Project Structure

```
Rescue-Bot/
│
├── main.c
├── uart.c
├── lcd.c
├── motor.c
├── delay.c
├── relay.c
├── flame_sensor.c
├── lcd.h
├── uart.h
├── motor.h
├── delay.h
├── relay.h
├── flame_sensor.h
└── README.md
```

---

## ⚙ Technologies Used

- Embedded C
- ARM7 LPC2129
- UART Communication
- GPIO Programming
- LCD Interfacing
- Motor Control
- Bluetooth Communication

---

## 📱 Bluetooth Application

Any Serial Bluetooth Terminal application can be used to send commands.

Example Commands:

```
F → Forward
B → Backward
L → Left
R → Right
S → Stop
```

---

## 🚀 Future Enhancements

- Obstacle avoidance using ultrasonic sensor
- Autonomous fire detection and navigation
- GSM notification system
- IoT monitoring using ESP8266/ESP32
- Mobile application with graphical interface
- Camera-based surveillance

---

## 📸 Project Images

Add your project images here.

Example:

```
images/
├── robot.jpg
├── circuit.jpg
├── hardware.jpg
└── working.jpg
```

---

## 👨‍💻 Author

Thanusha Pavitra

Embedded Systems Enthusiast

GitHub: https://github.com/bthanusha07011213-png

---

## 📄 License

This project is developed for educational and learning purposes.

Feel free to use, modify, and improve the project.# Rescue-Bot-Intelligent-Bluetooth-Controlled-Firefightening-Robot.
