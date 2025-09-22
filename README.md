# Arduino-HC05-Bluetooth-Config

Arduino project to configure the HC-05 Bluetooth module using AT commands. Allows sending commands from the Serial Monitor to set module parameters such as name, baud rate, and password.

---

## 📦 Features

- Configure HC-05 Bluetooth module in AT mode.
- Forward AT commands from Serial Monitor to the module.
- View responses from HC-05 on Serial Monitor.
- Simple and effective setup for Arduino beginners.

---

## 🔧 Hardware Requirements

- Arduino Uno (or compatible board)
- HC-05 Bluetooth module
- Jumper wires
- USB cable to connect Arduino to PC

---

## 📌 Wiring

| HC-05 Pin | Arduino Pin |
|-----------|-------------|
| VCC       | 5V          |
| GND       | GND         |
| TXD       | Arduino 10 (RX of SoftwareSerial) |
| RXD       | Arduino 11 (TX of SoftwareSerial) |
| KEY       | Arduino 9   |  

> Note: Pull the KEY pin HIGH to enter AT command mode.

---

## 📝 Installation

1. Connect the HC-05 module to Arduino according to the wiring table.
2. Open Arduino IDE.
3. Copy the `HC05_AT_Config.ino` code or open the `.ino` file.
4. Upload the code to Arduino.

---

## 🚀 Usage

1. Open Serial Monitor (baud rate 38400).
2. Ensure "Both NL & CR" is selected.
3. Type AT commands such as:
   - `AT` → Test connection (should return `OK`)
   - `AT+NAME=MyDevice` → Set device name
   - `AT+UART=9600,0,0` → Change baud rate
   - `AT+PSWD=1234` → Set pairing password
4. Responses from HC-05 will appear in the Serial Monitor.

---

## 💡 Extending the Project

- Integrate with a mobile app for custom Bluetooth control.
- Combine with motors, LEDs, or sensors for wireless control projects.
- Use multiple HC-05 modules for networked Arduino devices.

---

## ⚡ License

This project is licensed under the MIT License – see the [LICENSE](LICENSE) file for details.
