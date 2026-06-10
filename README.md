# 🌱 IoT Smart Agriculture Monitoring System

An **Industry-Oriented IoT Smart Agriculture Monitoring System** built using **ESP32, DHT22, Soil Moisture Sensor, LDR Sensor, and ThingSpeak Cloud Dashboard** for **real-time farm monitoring and smart irrigation automation**.

This project helps farmers monitor **temperature, humidity, soil moisture, and light intensity** while automatically controlling irrigation based on soil conditions.

---

# 🚀 Project Overview

Traditional farming often relies on manual monitoring, which can lead to:

* Water wastage
* Low crop productivity
* Poor soil monitoring
* Delayed irrigation

This project solves the problem using **IoT (Internet of Things)** by collecting real-time agricultural data from sensors and sending it to a **ThingSpeak cloud dashboard** for monitoring and analytics.

---

# 🎯 Features

✅ Real-Time Temperature Monitoring
✅ Humidity Monitoring
✅ Soil Moisture Detection
✅ Light Intensity Monitoring (LDR)
✅ Automatic Irrigation Logic
✅ Pump ON/OFF Automation
✅ Cloud Dashboard Integration (ThingSpeak)
✅ Real-Time Sensor Analytics
✅ Smart Farming Automation
✅ Wokwi Simulation Support
✅ Beginner Friendly & Industry Relevant

---

# 🛠 Tech Stack

### Hardware

* ESP32
* DHT22 Sensor
* Soil Moisture Sensor
* LDR Sensor
* LED / Pump Simulation

### Software

* Arduino IDE
* Wokwi Simulator
* ThingSpeak Cloud
* Embedded C++
* IoT Cloud Analytics

---

# ⚙️ Components Used

| Component            | Purpose                           |
| -------------------- | --------------------------------- |
| ESP32                | Main microcontroller              |
| DHT22                | Temperature & Humidity Monitoring |
| Soil Moisture Sensor | Detect soil water level           |
| LDR Sensor           | Light intensity detection         |
| LED/Pump             | Irrigation simulation             |
| ThingSpeak           | Cloud dashboard                   |
| Wokwi                | IoT simulation                    |

---

# 🧠 Project Workflow

```text
Sensors (DHT22, Soil, LDR)
            ↓
         ESP32
            ↓
     Sensor Processing
            ↓
 Automatic Irrigation Logic
            ↓
      ThingSpeak Cloud
            ↓
 Real-Time Dashboard & Graphs
```

---

# 📂 Project Structure

```text
IoT-Smart-Agriculture-Monitoring-System/
│── arduino_code/
│── dashboard/
│── screenshots/
│     │── wokwi_simulation.png
│     │── thingspeak_dashboard_1.png
│     │── thingspeak_dashboard_2.png
│     │── thingspeak_dashboard_3.png
│     │── serial_monitor_output.png
│── outputs/
│── circuit_diagram/
│── README.md
│── requirements.txt
```

---

# 🔌 Circuit Connections

## DHT22 Sensor

| DHT22 Pin | ESP32 Pin |
| --------- | --------- |
| VCC       | 3.3V      |
| GND       | GND       |
| DATA      | GPIO 4    |

## Soil Moisture Sensor

| Sensor Pin | ESP32 Pin |
| ---------- | --------- |
| AO         | GPIO 34   |
| VCC        | 3.3V      |
| GND        | GND       |

## LDR Sensor

| Sensor Pin | ESP32 Pin |
| ---------- | --------- |
| AO         | GPIO 35   |
| VCC        | 3.3V      |
| GND        | GND       |

## Pump / LED

| Component | ESP32 Pin |
| --------- | --------- |
| Pump/LED  | GPIO 25   |

---

# ☁️ ThingSpeak Dashboard Integration

The ESP32 sends sensor readings to **ThingSpeak Cloud Dashboard** using Wi-Fi.

### Cloud Fields

* Field 1 → Temperature
* Field 2 → Humidity
* Field 3 → Soil Moisture
* Field 4 → Light Intensity

### Dashboard Features

✅ Live Sensor Graphs
✅ Real-Time Monitoring
✅ Cloud Analytics
✅ Agricultural Insights

---

# 📸 Project Screenshots

## 🔧 Wokwi Simulation

![Wokwi Simulation](screenshots/wokwi_simulation.png)

---

## ☁️ ThingSpeak Dashboard - Temperature & Humidity

![ThingSpeak Dashboard 1](screenshots/thingspeak_dashboard_1.png)

---

## 🌱 ThingSpeak Dashboard - Soil Moisture Monitoring

![ThingSpeak Dashboard 2](screenshots/thingspeak_dashboard_2.png)

---

## 📊 ThingSpeak Dashboard - Real-Time Sensor Analytics

![ThingSpeak Dashboard 3](screenshots/thingspeak_dashboard_3.png)

---

## 💻 Serial Monitor Output

![Serial Monitor](screenshots/serial_monitor_output.png)

---

# ▶️ How to Run the Project

### Step 1: Clone Repository

```bash
git clone YOUR_REPOSITORY_LINK
```

### Step 2: Open Arduino IDE

Install required libraries:

* DHT Sensor Library
* WiFi Library
* HTTPClient Library

### Step 3: Configure Wi-Fi & ThingSpeak API

Update:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
String apiKey = "YOUR_API_KEY";
```

### Step 4: Upload Code

Upload the code to:

**ESP32 Board**

OR

Run using:

**Wokwi Simulator**

---

# 📈 Sample Output

```text
Temperature: 24°C
Humidity: 40%
Soil Moisture: 2200
Light Level: 1000

Pump Status: OFF
ThingSpeak Response Code: 200
```

---

# 🌍 Real World Applications

* Smart Farming
* Precision Agriculture
* Automated Irrigation Systems
* Water Conservation
* Crop Monitoring
* Agricultural Research

---

# 🔮 Future Improvements

* Mobile App Integration
* SMS Alerts
* Weather Prediction
* AI-Based Crop Monitoring
* Smart Water Management
* Firebase/MQTT Integration
* Multiple Sensor Support

---

# 👨‍💻 Author

**Om Navgire**

IoT & Software Development Enthusiast

---

# ⭐ Support

If you found this project useful:

⭐ Star this repository
🍴 Fork the project
📢 Share with others

---

# 📜 License

This project is developed for **educational and learning purposes**.
