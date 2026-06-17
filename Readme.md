# 🏭 Industrial Safety Monitoring System Using Arduino UNO

## 📌 Project Overview

The Industrial Safety Monitoring System is an Arduino UNO-based smart monitoring solution designed to improve workplace safety by continuously monitoring critical industrial parameters such as temperature, gas leakage, tank level, and emergency shutdown conditions.

The system provides real-time alerts through LEDs, a buzzer, and an LCD display, helping operators identify hazardous situations and respond quickly.

---

## 🎯 Objectives

- Monitor industrial temperature conditions.
- Detect gas leakage and smoke levels.
- Monitor tank level or safety zone distance.
- Implement emergency stop functionality.
- Provide visual and audible alerts.
- Display real-time system status on an LCD.

---

## 🛠 Components Used

- Arduino UNO
- TMP36 Temperature Sensor
- MQ-2 Gas Sensor
- HC-SR04 Ultrasonic Sensor
- 16×2 LCD Display
- Piezo Buzzer
- Push Button
- Green LED
- Yellow LED
- Red LED
- 220Ω Resistors
- 10kΩ Resistor (MQ-2 Load Resistor)
- Breadboard
- Jumper Wires

---

## ⚙️ Working Principle

The system continuously monitors multiple industrial parameters and alerts users when unsafe conditions are detected.

### 🌡 Temperature Monitoring

The TMP36 sensor measures machine or environmental temperature.

#### Normal

```text
SYSTEM SAFE
T:28
```

#### Alert

```text
TEMP ALERT
45 C
```

---

### 🔥 Gas Leak Detection

The MQ-2 sensor monitors gas and smoke concentration.

#### Safe

```text
Gas Value < 150
```

#### Warning

```text
Gas Value 151-250
```

LCD:

```text
GAS WARNING
Gas:180
```

#### Danger

```text
Gas Value > 250
```

LCD:

```text
GAS LEAK ALERT
Gas:310
```

Red LED and buzzer activate.

---

### 📏 Tank Level Monitoring

The HC-SR04 ultrasonic sensor monitors distance or tank level.

#### Normal

```text
Distance > 10 cm
```

#### Alert

```text
LOW LEVEL
8 cm
```

Yellow LED and buzzer activate.

---

### 🚨 Emergency Stop System

Pressing the emergency stop button immediately activates emergency mode.

LCD:

```text
EMERGENCY STOP
SYSTEM HALTED
```

Red LED and buzzer activate continuously.

---

## 🔌 Connections

### TMP36 Temperature Sensor

| TMP36 Pin | Arduino |
|-----------|----------|
| Left | 5V |
| Middle | A0 |
| Right | GND |

---

### MQ-2 Gas Sensor

| MQ-2 Pin | Connection |
|-----------|------------|
| H1 | 5V |
| H2 | GND |
| A1 | 5V |
| B1 | Arduino A1 |
| B1 | 10kΩ → GND |

---

### HC-SR04 Ultrasonic Sensor

| HC-SR04 Pin | Arduino |
|-------------|----------|
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |

---

### LEDs

| LED | Arduino Pin |
|------|-------------|
| Green LED | D2 |
| Yellow LED | D3 |
| Red LED | D4 |

---

### Piezo Buzzer

| Pin | Arduino |
|------|----------|
| Positive | D5 |
| Negative | GND |

---

### Emergency Stop Button

| Pin | Arduino |
|------|----------|
| One Side | D6 |
| Other Side | GND |

---

### LCD Display

| LCD Pin | Arduino |
|----------|----------|
| RS | D12 |
| E | D11 |
| D4 | A2 |
| D5 | A3 |
| D6 | A4 |
| D7 | A5 |
| VSS | GND |
| VDD | 5V |
| RW | GND |
| VO | GND |
| LED+ | 5V |
| LED- | GND |

---

## 🚀 Features

- Real-Time Temperature Monitoring
- Gas Leak Detection
- Tank Level Monitoring
- Emergency Stop System
- LCD Dashboard
- Multi-Level Warning System
- Visual Alerts Using LEDs
- Audible Alerts Using Piezo Buzzer
- Industrial Safety Automation

---

## 🌍 Applications

- Manufacturing Plants
- Chemical Industries
- Oil and Gas Facilities
- Storage Tank Monitoring
- Factory Safety Systems
- Industrial Automation Training
- Smart Monitoring Systems

---

## 📊 Alert Levels

| Condition | Status |
|------------|---------|
| Gas < 150 | Safe |
| Gas 151-250 | Warning |
| Gas > 250 | Danger |
| Temperature > 40°C | Alert |
| Distance < 10 cm | Low Level |
| Emergency Button Pressed | Critical |

---

## 📈 Learning Outcomes

- Arduino Programming
- Sensor Interfacing
- Industrial Monitoring Systems
- Safety System Design
- LCD Interfacing
- Alarm System Development
- Embedded Systems Engineering

---

## 🔮 Future Enhancements

- IoT Cloud Monitoring
- ESP32 Integration
- GSM Alert Notifications
- Mobile Application Control
- Predictive Maintenance Analytics
- Data Logging System
- Wireless Monitoring Dashboard

---

## 👨‍💻 Author

**MANAS VARANASI**

### 🚀 45 Days Embedded & Electronics Challenge

**Day 20 of 45 – Industrial Safety Monitoring System**

*One Project Every Day | Learning • Building • Innovating • Growing*