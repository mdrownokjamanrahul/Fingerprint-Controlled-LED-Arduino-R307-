# Fingerprint Controlled LED (Arduino + R307)

## 📌 Project Overview

This project demonstrates a simple biometric control system using an **R307 fingerprint sensor** and Arduino.
A registered fingerprint can control an LED:

* **Fingerprint ID 1 → LED ON**
* **Fingerprint ID 2 → LED OFF**

It’s a beginner-friendly project useful for learning biometric authentication, serial communication, and basic automation.

---

## 🧰 Components Required

* Arduino board (Uno/Nano/compatible)
* R307 Fingerprint Sensor
* LED
* 220Ω resistor
* Jumper wires
* Breadboard (optional)

---

## 🔌 Wiring Connections

| Fingerprint Sensor | Arduino |
| ------------------ | ------- |
| VCC                | 5V      |
| GND                | GND     |
| TX                 | D2      |
| RX                 | D3      |

| LED         | Arduino                 |
| ----------- | ----------------------- |
| Anode (+)   | Pin 13                  |
| Cathode (–) | GND (via 220Ω resistor) |

---

## 📚 Required Library

Install in Arduino IDE:

**Adafruit Fingerprint Sensor Library**

---

## ▶️ How It Works

1. Arduino waits for fingerprint input.
2. When a finger is placed:

   * Sensor scans fingerprint.
   * Compares with stored templates.
3. If match found:

   * ID 1 → LED turns ON
   * ID 2 → LED turns OFF

Unregistered fingerprints are ignored.

---

## 📝 Before Running

You must **enroll fingerprints** in the sensor memory using the example sketch from the library:

```
File → Examples → Adafruit Fingerprint Sensor → enroll
```

Save fingerprints as:

```
ID 1 → ON control finger
ID 2 → OFF control finger
```

---

## 🚀 Applications

* Biometric switch
* Secure device activation
* Door lock prototype
* Access control system
* Educational robotics projects

---

## 📜 License

This project is open-source and free to use for learning and development.

---

## ✨ Author

Created for educational and electronics experimentation purposes.
