# Voice & Clap-Activated Smart Lamp System

An IoT-based hardware-software hybrid system that controls multi-channel high-power LED arrays using cloud-based Natural Language Processing (NLP) and physical acoustic sensing.

## 🛠️ System Architecture
- **Software Layer:** Python 3, PySerial, Google Web Speech API (SpeechRecognition)
- **Hardware Layer:** Arduino Microcontroller, High-Power LED Arrays, Sound Detection Sensor
- **Communication Protocol:** UART Serial Communication over RS-232 via USB (9600 Baud Rate)

## 📂 Repository Structure
- `/firmware/firmware.ino`: Embedded C++ firmware running on the Arduino handling IO processing, internal pull-up hardware stabilization, and serial line listening.
- `/script/voice_control.py`: Multithreaded Python automation wrapper executing real-time speech tokenization, network API parsing, and raw byte stream serialization.

## 🚦 Features & Control Commands
- **Vocal Command Mapping:** - `Red` -> Emits byte `R` -> Illuminates Red LED Channel
  - `Green` -> Emits byte `G` -> Illuminates Green LED Channel
  - `Blue` -> Emits byte `B` -> Illuminates Blue LED Channel
  - `Party` -> Emits byte `P` -> Triggers dynamic PWM stroboscopic flash loop
  - `Off` -> Emits byte `X` -> Clears all output channels
- **Physical Interrupt Layer:** Real-time acoustic threshold tracking via sound sensor using internal pull-up registration. A physical clap triggers an instant 1000ms global override flash.