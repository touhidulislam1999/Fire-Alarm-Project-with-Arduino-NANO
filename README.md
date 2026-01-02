# 🔥 Fire Alarm Project with Arduino Nano

A simple **Fire Alarm system** built using **Arduino Nano + Flame Sensor**, with an optional **PC alarm sound** using Python (Serial Communication). 🚨

---

## ✨ Features
- 🔥 Detects fire/flame via flame sensor
- 📟 Shows status on display (if used in the circuit)
- 💻 Sends status to PC over Serial (`FIRE` / `NOFIRE`)
- 🔊 Plays alarm sound on PC using Python when fire is detected
- ✅ Easy to modify pin mapping & thresholds

---

## 🧰 Components Used
- 🧠 Arduino Nano
- 🔥 Flame Sensor (Digital/Analog module depending on your setup)
- 🔌 Jumper wires
- 🧱 Breadboard (optional)
- 📟 LCD (optional — if your circuit uses one)
- 💡 LED / Buzzer (optional — if added in your circuit)

---

## 🗂️ Project Files
- `Fire.ino` ✅ Arduino code
- `Fire Alarm.py` ✅ Python script (reads Serial + plays sound)
- `Fire Alarm.wav` 🔊 Alarm sound file used by Python
- `IMG_3792.jpg` 📸 Project photo
- `IMG_3793.jpg` 📸 Project photo
- `IMG_3791.MOV` 🎥 Demo video

---

## ⚙️ How It Works
1. The **Arduino** reads the flame sensor.
2. If fire is detected, Arduino sends a message via Serial:
   - `FIRE`
3. If no fire is detected, Arduino sends:
   - `NOFIRE`
4. The **Python** script reads Serial data and plays `Fire Alarm.wav` when it receives `FIRE`.

---
## 🖼️ Circuit / Setup Photo
![Circuit Setup 1](IMG_3792.jpg)
![Circuit Setup 2](IMG_3793.jpg)

---

## 🎥 Demo Video
▶️ **Demo:** [Project Video](IMG_3791.MOV)

---

## 🚀 How to Run
1. Clone or download the repository:
   ```bash
   git clone https://github.com/touhidulislam1999/Fire-Alarm-Project-with-Arduino-NANO-.git
---

## Author 👤
Touhidul Islam 🇧🇩  
GitHub: https://github.com/touhidulislam1999
