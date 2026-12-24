# ⚡ Edge AI Smart EV Charging Station Optimizer

An ESP32 charging-bay controller that runs machine learning models **on the device** to decide whether to **allow**, **throttle** or **defer** charging. Built during my IoT & Edge AI internship at Emertxe Information Technologies and simulated in Wokwi.

## ✨ Features

- **On-device inference:** no cloud call is needed to make a decision
- **Arrival prediction:** logistic regression estimates the probability that an EV arrives soon
- **Duration prediction:** a decision tree regressor estimates the charging time in minutes
- **Safety rules:** charging is deferred on under-voltage, over-voltage or critical load
- **Live telemetry:** readings and decisions are sent to ThingsBoard over MQTT

## 🧠 How it works

1. Read voltage and current (simulated with potentiometers)
2. Predict arrival probability and duration from hour of day, bay status and 30 s average current
3. Choose a decision
4. Drive the relay and LEDs, then publish telemetry (every 5 s, or on plug-in/plug-out)

| Decision | When | Relay (EV plugged in) | LED |
|---|---|---|---|
| DEFER | Voltage below 190 V or above 250 V, or power ≥ 6.5 kW | Off | Red |
| THROTTLE | Power ≥ 4.5 kW, or power ≥ 4.0 kW with a likely arrival (≥ 0.70) or long session (≥ 180 min) | 50% duty cycle | Yellow |
| ALLOW | Otherwise | On | Green |

The relay stays off when no EV is plugged in.

## 🔌 Pin map (ESP32 DevKit)

| Component | GPIO |
|---|---|
| Voltage / current inputs | 34 / 35 |
| Relay | 26 |
| Green / yellow / red LED | 18 / 19 / 23 |
| Plug-in / plug-out buttons | 32 / 33 |

## 🚀 Getting started

**Requirements:** VS Code with the PlatformIO and Wokwi extensions. Python is only needed to retrain the models.

1. Clone the repository.
2. In `src/main.cpp`, set `TB_TOKEN` to your ThingsBoard device access token.
3. Build the project with PlatformIO.
4. Run **Wokwi: Start Simulator** in VS Code.

### Retrain the models (optional)

```bash
pip install scikit-learn numpy m2cgen micromlgen
python train.py
```

This writes `model.h` in the project root. Copy it to `src/`. It also writes `model_micro.h`, an optional short/long session classifier that the firmware does not use.

## 📁 Project structure

```
src/main.cpp      Firmware
src/model.h       Generated models used by the firmware
train.py          Training and C code export
diagram.json      Wokwi circuit
wokwi.toml        Wokwi configuration
platformio.ini    Build settings and libraries
```

## ⚠️ Limitations

- The models are trained on **synthetic data**, so their accuracy does not reflect real charging stations.
- Sensors are simulated and the project has been designed for Wokwi, not mains hardware.

## 👩‍💻 Author

**Deepika Kiran Kothawala** · [LinkedIn](https://www.linkedin.com/in/deepikakkothawala) · [GitHub](https://github.com/Deepikakothawala)
