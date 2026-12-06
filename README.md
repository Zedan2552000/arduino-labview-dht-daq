# Arduino + LabVIEW Temperature & Humidity Monitor (DHT11 / DHT22)

## 1. Hardware Wiring
| DHT Sensor Pin | Arduino Pin (Uno / Nano / Mega) |
|---|---|
| **VCC (+)** | `5V` |
| **GND (-)** | `GND` |
| **DATA (OUT)** | `D2` (Digital Pin 2) |

*(If using a bare 4-pin DHT sensor without a breakout board, add a 10 kOhm pull-up resistor between `VCC` and `DATA`.)*

---

## 2. Arduino IDE Setup
1. Open **Arduino IDE** -> **Sketch -> Include Library -> Manage Libraries...**
2. Install:
   - **DHT sensor library** (by Adafruit)
   - **Adafruit Unified Sensor** (installed automatically when prompted)
3. Open `Arduino_DHT_LabVIEW\Arduino_DHT_LabVIEW.ino`.
   - Default sensor is `DHT11`. If using `DHT22`, change `#define DHTTYPE DHT11` to `#define DHTTYPE DHT22` and increase `delay(1000)` to `delay(2000)`.
4. Select your Board & COM Port, then click **Upload**.
5. Close Serial Monitor in Arduino IDE before running LabVIEW (only one app can open the COM port at a time).

---

## 3. Running in LabVIEW 2018 (32-bit)
1. Ensure **NI-VISA** is installed on the PC.
2. Open `Arduino_Temp_Humidity_Monitor.vi`.
3. In **Serial Port**, select your Arduino's COM port (e.g. `COM3` / `ASRL3::INSTR`).
4. Click **Run** (`Ctrl+R`).
   - **Temperature Graph**, **Temperature (C)**, and **Thermometer (C)** update independently on the top right.
   - **Humidity Graph**, **Humidity (%RH)**, and **Humidity Gauge (%RH)** update independently on the bottom right.
   - **Raw Serial Data** displays each received CSV line (`temp,humidity`).
5. Click **STOP** on the Front Panel when finished to cleanly close the VISA serial session.
