# OLED Display Sensor Data with ESP8266 and KiwisIoT

Display real-time light status on a 0.91-inch OLED display using an ESP8266 NodeMCU and an LDR digital sensor module. This project also sends the detected light status to the KiwisIoT platform, allowing users to monitor the sensor output through an IoT dashboard.

## 📌 Project Highlights

- Read light conditions using an LDR digital sensor module.
- Display DARK or BRIGHT status on a 0.91-inch OLED display.
- Send sensor status to the KiwisIoT IoT platform.
- Monitor light conditions through a web-based dashboard.
- Use I2C communication for the OLED display.
- Send data only when the light status changes.

## 📖 Project Overview

This project demonstrates how to combine an LDR digital sensor, an OLED display, and an ESP8266 NodeMCU to build a simple IoT-based light monitoring system.

The LDR digital sensor module detects changes in light intensity and provides a digital output. The ESP8266 reads this output and identifies the surrounding light condition as either DARK or BRIGHT.

The detected status is displayed locally on the OLED screen and transmitted to the KiwisIoT platform through Wi-Fi. Users can view the current light status remotely using a dashboard.

## 🎯 Why This Project?

This project helps beginners understand how to interface multiple components with an ESP8266 and build an IoT monitoring application.

It demonstrates:
- Digital sensor interfacing.
- I2C-based OLED display communication.
- Real-time sensor status monitoring.
- Wi-Fi communication using ESP8266.
- Sending sensor data to an IoT platform.

## 📚 What You'll Learn

- How to interface an LDR digital sensor module with ESP8266.
- How to connect and initialize an OLED display using I2C.
- How to display sensor information on an OLED screen.
- How to read digital sensor values using `digitalRead()`.
- How to detect changes in sensor status.
- How to send sensor data to KiwisIoT.
- How to monitor sensor readings through an IoT dashboard.

## 🧰 Components Required

| Component | Quantity |
|---|---:|
| ESP8266 NodeMCU | 1 |
| LDR Digital Sensor Module | 1 |
| 0.91-inch OLED Display (128 × 32) | 1 |
| Jumper Wires | As required |
| USB Cable | 1 |

## 💻 Software Requirements

- Arduino IDE
- ESP8266 Board Package
- ESP8266WiFi Library
- Wire Library
- Adafruit GFX Library
- Adafruit SSD1306 Library
- KiwisIoT Library

## ⚙️ Common KiwisIoT Setup

Before uploading the program, prepare your KiwisIoT dashboard.

1. Log in to your KiwisIoT account.
2. Create a new dashboard.
3. Copy the dashboard Topic ID.
4. Add a **Label widget** to the dashboard.
5. Configure the widget to receive data from **Channel 0**.
6. Save the dashboard configuration.

The Label widget displays the light status received from the ESP8266.

For the complete platform setup, refer to the [KiwisIoT Arduino Setup Guide](../kiwisiot-arduino-setup/).

## 🔧 Technologies Used

| Technology | Purpose |
|---|---|
| ESP8266 NodeMCU | Main controller and Wi-Fi communication |
| LDR Digital Sensor | Detects light conditions |
| OLED Display | Displays the detected light status |
| I2C Communication | Communication between ESP8266 and OLED |
| KiwisIoT | Remote IoT monitoring |
| Arduino IDE | Programming the ESP8266 |

## 🔌 Circuit Connection

Connect the LDR digital sensor module and OLED display to the ESP8266 NodeMCU as shown below.

### Pin Connections

**1. LDR Digital Sensor Module**

| LDR Module Pin | ESP8266 NodeMCU |
|---|---|
| VCC | 3V3 |
| GND | GND |
| DO | D5 |
| AO | Not Connected |

**2. OLED Display (I2C)**

| OLED Pin | ESP8266 NodeMCU |
|---|---|
| SDA | D2 |
| SCL | D1 |
| VCC | 3V3 |
| GND | GND |

### Circuit Diagram

![Circuit Diagram](images/circuit-kiwisiot.png)

### Understanding the Connections

- The LDR module's digital output (DO) is connected to D5 of the ESP8266.
- The OLED display communicates with the ESP8266 through the I2C interface.
- D2 is configured as the SDA pin.
- D1 is configured as the SCL pin.
- Both modules are powered using the ESP8266's 3.3V and GND connections.
- The LDR module's analog output (AO) is not used in this project.

**Note:** The code uses `DARK_LEVEL LOW` to identify the DARK condition. The actual output polarity can depend on the LDR module and its potentiometer setting. Adjust the module's threshold if necessary.

## ⚙️ How It Works

1. The ESP8266 initializes the OLED display and LDR sensor.
2. The OLED displays a startup message: **KIWISIOT READY**.
3. The ESP8266 initializes the KiwisIoT connection.
4. The LDR digital sensor continuously provides a HIGH or LOW signal depending on the detected light condition.
5. The ESP8266 reads the sensor output using `digitalRead()`.
6. If the sensor output is LOW, the status is identified as DARK.
7. If the sensor output is HIGH, the status is identified as BRIGHT.
8. The detected status is displayed on the OLED screen.
9. The status is sent to KiwisIoT through Channel 0.
10. Data is transmitted only when the detected status changes.

## 📊 Sensor Status and Channel Mapping

The project uses Channel 0 to send the light status to KiwisIoT.

| LDR Digital Value | Detected Status | OLED Display | KiwisIoT Channel |
|---|---|---|---|
| LOW (0) | DARK | DARK | Channel 0 |
| HIGH (1) | BRIGHT | BRIGHT | Channel 0 |

**Data Format:**

- DARK → `"DARK"`
- BRIGHT → `"BRIGHT"`

## 📱 KiwisIoT Dashboard Configuration

The KiwisIoT dashboard is used to remotely monitor the light condition detected by the LDR sensor.

### Dashboard Widget

| Widget | Configuration |
|---|---|
| Label | Channel 0 – Light Status |

The Label widget displays the received text value, either DARK or BRIGHT.

### Dashboard Output

![KiwisIoT Dashboard Output](images/dashboard-output-kiwisiot.png)

## 💻 Arduino Code

### Required Libraries

Install the following libraries through the Arduino IDE Library Manager:

1. Adafruit GFX Library
2. Adafruit SSD1306

The ESP8266WiFi and Wire libraries are included with the ESP8266 board package. Install the KiwisIoT library according to the KiwisIoT setup guide.

### Wi-Fi and Topic ID Configuration

Update the following values in the program before uploading:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

const char* topic = "YOUR_DASHBOARD_TOPIC_ID";
```

Replace the placeholders with your Wi-Fi network name, password, and KiwisIoT dashboard Topic ID.

### Complete Arduino Code

```cpp
/*
 * Project: OLED Display Sensor Data with ESP8266 and KiwisIoT
 * Project ID: KIWISIOT-031
 * Board: ESP8266 NodeMCU
 * Components: LDR Digital Sensor Module and 0.91 Inch OLED
 */

#include <ESP8266WiFi.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <KiwisIoT.h>

const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

const char* topic = "YOUR_DASHBOARD_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

#define LDR_PIN D5
#define DARK_LEVEL LOW

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

String previousStatus = "";

void displayStatus(String status) {

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);

  display.setTextSize(1);
  display.setCursor(30, 2);
  display.println("LIGHT STATUS");

  display.drawLine(0, 14, 127, 14, SSD1306_WHITE);

  display.setTextSize(2);

  if (status == "DARK") {
    display.setCursor(40, 18);
  } else {
    display.setCursor(25, 18);
  }

  display.println(status);
  display.display();
}

void setup() {

  Serial.begin(115200);

  pinMode(LDR_PIN, INPUT);

  Wire.begin(D2, D1);

  Serial.println();
  Serial.println("===== ESP8266 LDR OLED MONITORING =====");

  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
    Serial.println("OLED initialization failed!");
    while (true) {
      delay(100);
    }
  }

  Serial.println("OLED Display Initialized.");
  Serial.println("LDR Sensor Initialized.");

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(25, 12);
  display.println("KIWISIOT READY");
  display.display();

  delay(2000);

  Serial.println("Connecting to KiwisIoT...");

  kiwisiot.begin();

  Serial.println("KiwisIoT initialized.");
  Serial.println("Channel 0: Light Status");
  Serial.println("---------------------------------------");
}

void loop() {

  kiwisiot.run();

  int ldrValue = digitalRead(LDR_PIN);

  String currentStatus;

  if (ldrValue == DARK_LEVEL) {
    currentStatus = "DARK";
  } else {
    currentStatus = "BRIGHT";
  }

  if (currentStatus != previousStatus) {

    displayStatus(currentStatus);

    Serial.println();
    Serial.println("---------- LIGHT STATUS ----------");

    Serial.print("LDR Digital Value: ");
    Serial.println(ldrValue);

    Serial.print("Light Status: ");
    Serial.println(currentStatus);

    kiwisiot.send("0", currentStatus);

    Serial.println("KiwisIoT Data Sent Successfully.");
    Serial.println("----------------------------------");

    previousStatus = currentStatus;
  }

  delay(100);
}
```

## 🚀 Uploading the Code

1. Connect the ESP8266 NodeMCU to your computer using a USB cable.
2. Open Arduino IDE.
3. Select the ESP8266 NodeMCU board.
4. Select the correct COM port.
5. Update the Wi-Fi credentials and KiwisIoT Topic ID.
6. Verify the code.
7. Upload the program to the ESP8266.
8. Open the Serial Monitor and set the baud rate to **115200**.

## 🖥️ Serial Monitor Output

After uploading the code, the Serial Monitor displays the detected light condition and the data sent to KiwisIoT.

### Example Output

```text
===== ESP8266 LDR OLED MONITORING =====
OLED Display Initialized.
LDR Sensor Initialized.
Connecting to KiwisIoT...
KiwisIoT initialized.
Channel 0: Light Status
---------------------------------------

---------- LIGHT STATUS ----------
LDR Digital Value: 0
Light Status: DARK
[TX] {"0":"DARK"}
KiwisIoT Data Sent Successfully.
----------------------------------

---------- LIGHT STATUS ----------
LDR Digital Value: 1
Light Status: BRIGHT
[TX] {"0":"BRIGHT"}
KiwisIoT Data Sent Successfully.
----------------------------------
```

The exact output depends on the surrounding light conditions and the LDR module's threshold setting.

### Serial Monitor Screenshot

![Serial Monitor Output](images/serial-monitor-kiwisiot.png)

## 🔄 Data Flow

The project follows this data flow:

1. **LDR Sensor:** Detects the surrounding light condition.
2. **ESP8266:** Reads the digital output from the LDR module.
3. **Status Detection:** Identifies the condition as DARK or BRIGHT.
4. **OLED Display:** Displays the detected light status.
5. **Wi-Fi Communication:** Sends the status to KiwisIoT.
6. **KiwisIoT Dashboard:** Displays the received status through the Label widget.

## 🧪 Testing the Project

Follow these steps to test the project:

1. Power ON the ESP8266 NodeMCU.
2. Check whether the OLED displays the KIWISIOT READY message during startup.
3. Wait for the OLED to display the current light status.
4. Cover the LDR sensor or reduce the surrounding light.
5. Check whether the OLED displays DARK.
6. Open the KiwisIoT dashboard and verify the received status.
7. Expose the LDR sensor to sufficient light.
8. Check whether the OLED displays BRIGHT.
9. Verify that the dashboard updates to BRIGHT.

## ⚠️ Troubleshooting

| Problem | Possible Solution |
|---|---|
| OLED display is blank | Check the VCC, GND, SDA, and SCL connections. |
| OLED initialization failed | Verify the OLED I2C address. The code uses `0x3C`. |
| LDR status is not changing | Check the DO connection to D5 and adjust the sensor potentiometer. |
| DARK and BRIGHT outputs are reversed | Check the module's output polarity and adjust `DARK_LEVEL` if required. |
| Data is not appearing on KiwisIoT | Verify Wi-Fi credentials and dashboard Topic ID. |
| Dashboard is not updating | Check that the Label widget is configured for Channel 0. |

## 🔐 Security and Hardware Safety

- Do not share your Wi-Fi password or dashboard Topic ID publicly.
- Use the correct 3.3V supply for the ESP8266 GPIO connections.
- Verify the OLED and LDR module voltage requirements before connecting them.
- Check all wiring before powering the circuit.
- Avoid short circuits between VCC and GND.

## 🌍 Applications

- Indoor light condition monitoring.
- Smart lighting systems.
- IoT-based room monitoring.
- Light status indication systems.
- Educational IoT and embedded systems projects.

## 📁 Project Structure

```text
031-oled-display-kiwisiot/
│
├── README.md
│
├── code/
│   └── esp8266-oled-kiwisiot.ino
│
└── images/
    ├── circuit.png
    ├── code.png
    ├── serial-monitor.png
    └── dashboard-output.png
```

## 🔗 Related Projects

Explore more ESP8266 projects using the KiwisIoT platform:

- [KiwisIoT ESP8266 Projects](../README.md)
- [KiwisIoT Arduino Setup Guide](../kiwisiot-arduino-setup/)

## ❓ Frequently Asked Questions

**1. What is the purpose of the LDR sensor in this project?**

The LDR digital sensor module detects the surrounding light condition and provides a digital output to the ESP8266.

**2. Why is an OLED display used?**

The OLED display shows the detected light status locally without requiring users to open the IoT dashboard.

**3. Which communication protocol is used by the OLED display?**

The OLED display uses I2C communication through the SDA and SCL pins.

**4. Which channel is used to send data to KiwisIoT?**

Channel 0 is used to send the DARK or BRIGHT status.

**5. Does this project measure the exact light intensity?**

No. This project uses the LDR module's digital output to identify DARK or BRIGHT conditions. It does not measure or transmit an analog light intensity value.

**6. When is data sent to KiwisIoT?**

Data is sent when the detected light status changes. The program does not repeatedly transmit the same status.

## ✅ Summary

This project demonstrates how to build an IoT-based light status monitoring system using an ESP8266 NodeMCU, an LDR digital sensor module, and a 0.91-inch OLED display.

The system detects DARK and BRIGHT conditions, displays the status locally on the OLED screen, and sends updates to the KiwisIoT dashboard through Channel 0.

It is a beginner-friendly project for learning sensor interfacing, I2C communication, OLED display programming, and IoT-based remote monitoring.

## 📄 License

This project is licensed under the [MIT License](../../LICENSE).
