# ESP32 Wireless ECG (AD8232) & Pulse Oximeter (MAX30102) Biomedical Telemetry

Educational biomedical starter firmware for **battery-isolated ESP32 wireless ECG PQRST streaming** (`AD8232` single-lead front-end) and **optical heart-rate / SpO2 monitoring** (`MAX30102`) with lead-off detection.

- **Wireless ECG Monitoring Kit:** https://aveshtech.in/projects/wireless-ecg-monitoring-system-cloud-dashboard/ (DIY ₹4,849 / Assembled ₹5,748)
- **Remote Heart Rate & SpO2 Kit:** https://aveshtech.in/projects/iot-remote-patient-heart-rate-spo2-monitor/ (DIY ₹4,249 / Assembled ₹5,148)

---

> **Biomedical Safety Disclaimer:** For educational, academic, and prototyping demonstrations only—not a certified clinical medical device. When attaching AD8232 electrodes to a person, **ALWAYS run the ESP32 exclusively on an isolated LiPo battery (NEVER plugged into mains AC chargers or an AC-powered laptop)**.

## Verified Bill of Materials (BOM)

| Qty | Component | Specification |
| :---: | :--- | :--- |
| 1 | ESP32 DevKit v1 | Battery-isolated Wi-Fi/BLE telemetry board |
| 1 | AD8232 Single-Lead ECG Module + 3-Lead Cable | Includes disposable Ag/AgCl electrodes & LO+/LO- lead-off pins |
| 1 | 1000mAh Protected LiPo + TP4056 + 0.96" OLED | Safe floating battery power + local readout |

## Pinout Map (AD8232 -> ESP32)

| AD8232 Pin | ESP32 Pin | Notes |
| :--- | :---: | :--- |
| `3.3V` / `GND` | `3.3V` / `GND` | Isolated LiPo rail only |
| `OUTPUT` | `GPIO 34` | Analog ECG waveform (250 Hz sampling) |
| `LO+` / `LO-` | `GPIO 26` / `GPIO 27` | High when electrode pad detaches |

---

## About Avesh Technologies

Engineered and bench-tested at **Avesh Technologies** (Mohali / Chandigarh, India) — maker workshop & R&D electronics lab crafting optical 3D shadow projection lamps, custom 3D printed functional enclosures & decor, and 173+ ESP32, Arduino, ESP8266 & Raspberry Pi IoT project kits.

- **Official Store:** https://aveshtech.in
- **173+ IoT & AIoT Projects Hub:** https://aveshtech.in/projects/
- **Custom 3D Printing Quote Engine:** https://aveshtech.in/custom-3d-printing
- **YouTube Bench Tests & Lamp Demos:** https://www.youtube.com/@AveshTechnologies
- **LinkedIn:** https://www.linkedin.com/company/aveshtech-in/
- **Instagram:** https://www.instagram.com/aveshtech.in_/
- **Engineering Support:** support@aveshtech.in | WhatsApp: https://wa.me/917988456595
