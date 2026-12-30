# ESP8266 OLED Display IoT Project: Display Sensor Data with KiwisIoT 📟

Build an **ESP8266 OLED Display IoT project** to monitor light conditions using an ESP8266 NodeMCU, an LDR digital sensor module, a 0.91-inch OLED display, Arduino IDE, and KiwisIoT.

In this project, the ESP8266 NodeMCU reads the digital output from an LDR sensor to detect whether the surrounding environment is DARK or BRIGHT. The detected light status is displayed on the OLED screen and sent to the KiwisIoT platform over Wi-Fi.

The OLED display uses I2C communication with the ESP8266. The LDR digital sensor is connected to D5, while the OLED display uses D2 for SDA and D1 for SCL.

KiwisIoT receives the light status through Channel 0 and displays it on the IoT dashboard using a Label widget.

This project demonstrates how to build a simple IoT-based light monitoring system with a local OLED display and remote dashboard monitoring.

---

## 🚀 Project Highlights

- Monitor light conditions using an LDR digital sensor module.
- ESP8266 NodeMCU development board.
- 0.91-inch OLED display with 128 × 32 resolution.
- I2C communication between ESP8266 and OLED.
- Display DARK and BRIGHT status on the OLED screen.
- Send light status to KiwisIoT over Wi-Fi.
- Channel 0 for light status monitoring.
- Label widget for displaying sensor status.
- Update the dashboard only when the detected status changes.
- Serial Monitor output for debugging.
- Suitable for learning sensor interfacing, OLED programming, and IoT monitoring.

---

## 🔎 Project Overview

The **ESP8266 OLED Display IoT project** demonstrates how to monitor surrounding light conditions using an LDR digital sensor and display the detected status on an OLED screen.

The ESP8266 NodeMCU reads the digital output from the LDR sensor module through D5.

Based on the sensor output, the program identifies the light condition as:

- DARK
- BRIGHT

The detected status is displayed on the 0.91-inch OLED display. The same status is sent to the KiwisIoT platform through Channel 0.

Users can monitor the current light condition locally through the OLED display and remotely through the KiwisIoT dashboard.

### Sensor and Display Pin Mapping

| ESP8266 Pin | Component Pin | Function |
|---|---|---|
| D5 | LDR DO | Digital light detection |
| D2 | OLED SDA | I2C data |
| D1 | OLED SCL | I2C clock |
| 3V3 | LDR VCC | Sensor power |
| 3V3 | OLED VCC | Display power |
| GND | LDR GND | Common ground |
| GND | OLED GND | Common ground |

### KiwisIoT Channel Mapping

| Channel | Data | Function |
|---|---|---|
| 0 | `DARK` | Indicates a dark condition |
| 0 | `BRIGHT` | Indicates a bright condition |

The project flow is:

```text
             LDR Digital Sensor
                     |
                     |
              Digital Output
                     |
                     |
               ESP8266 D5
                     |
                     |
             Detect Light Status
                /        \
             DARK       BRIGHT
                \        /
                     |
              ESP8266 NodeMCU
                /        \
               /          \
        OLED Display     Wi-Fi
             |              |
       Display Status   KiwisIoT
                            |
                        Channel 0
                            |
                      Label Widget
                            |
                    Dashboard Output
```

---

## 💡 Why This Project?

Light monitoring is useful in smart lighting systems, indoor monitoring, automation, and embedded applications.

By connecting an LDR digital sensor and OLED display to an ESP8266, you can build a system that identifies light conditions and displays the results locally.

Connecting the ESP8266 to KiwisIoT also allows the detected status to be monitored remotely through an IoT dashboard.

This project introduces the basic concepts of:

- LDR sensor interfacing
- Digital sensor reading
- OLED display interfacing
- I2C communication
- ESP8266 Wi-Fi connectivity
- IoT data transmission
- Dashboard-based monitoring
- Change-based sensor updates

---

## 📚 What You'll Learn

By building this project, you will learn how to:

- Interface an LDR digital sensor module with an ESP8266 NodeMCU.
- Connect an OLED display using I2C communication.
- Configure SDA and SCL pins.
- Initialize an OLED display using the Adafruit SSD1306 library.
- Read digital sensor values using `digitalRead()`.
- Identify DARK and BRIGHT conditions.
- Display sensor status on an OLED screen.
- Send text data to KiwisIoT.
- Configure Channel 0 for sensor monitoring.
- Display received data using a dashboard Label widget.
- Update IoT data only when the sensor status changes.

---

## 🧰 Components Required

| Component | Quantity |
|---|---:|
| ESP8266 NodeMCU | 1 |
| LDR Digital Sensor Module | 1 |
| 0.91-inch OLED Display (128 × 32) | 1 |
| Jumper wires | As required |
| USB cable | 1 |
| Computer | 1 |
| Wi-Fi connection | 1 |

**Power and safety note:** Verify the voltage requirements of the LDR module and OLED display before connecting them. Use suitable 3.3V-compatible connections with the ESP8266.

---

## 💻 Software Requirements

- Arduino IDE
- ESP8266 board package
- ESP8266WiFi library
- Wire library
- Adafruit GFX library
- Adafruit SSD1306 library
- KiwisIoT Arduino library
- KiwisIoT account
- Wi-Fi connection

### Common KiwisIoT Setup

Before starting this project, complete the common **KiwisIoT Arduino Setup Guide**.

The setup guide covers:

- Arduino IDE installation
- ESP8266 board installation and selection
- KiwisIoT Arduino library installation
- KiwisIoT panel setup
- Topic ID configuration
- Dashboard widget setup and configuration

The common setup guide is available in the parent `esp8266` directory:

[Open the KiwisIoT Arduino Setup Guide](../kiwisiot-arduino-setup/)

### Library Installation

Install the following libraries through the Arduino IDE Library Manager:

1. Open Arduino IDE.
2. Navigate to **Sketch → Include Library → Manage Libraries**.
3. Search for **Adafruit GFX Library** and install it.
4. Search for **Adafruit SSD1306** and install it.
5. Make sure the ESP8266 board package and KiwisIoT library are installed.

The program uses `Wire.h` for I2C communication, `Adafruit_GFX.h` for graphics functions, and `Adafruit_SSD1306.h` for OLED display control.

---

## 🛠️ Technologies Used

- ESP8266 NodeMCU
- LDR digital sensor module
- 0.91-inch OLED display
- Arduino IDE
- ESP8266WiFi library
- Wire library
- Adafruit GFX library
- Adafruit SSD1306 library
- KiwisIoT Arduino library
- KiwisIoT IoT dashboard
- I2C communication
- GPIO digital input
- C++ / Arduino

---

## 🔌 Circuit Connection

Connect the ESP8266 NodeMCU, LDR digital sensor module, and OLED display according to the circuit diagram.

### Pin Connections

#### ESP8266 NodeMCU to LDR Digital Sensor

| ESP8266 NodeMCU | LDR Sensor Module | Function |
|---|---|---|
| 3V3 | VCC | Sensor power |
| GND | GND | Ground |
| D5 | DO | Digital output |

The analog output (AO) of the LDR module is not used in this project.

#### ESP8266 NodeMCU to OLED Display

| ESP8266 NodeMCU | OLED Display | Function |
|---|---|---|
| 3V3 | VCC | Display power |
| GND | GND | Ground |
| D2 | SDA | I2C data |
| D1 | SCL | I2C clock |

### Circuit Diagram

![ESP8266 LDR Sensor and OLED Display Circuit Diagram](images/circuit-kiwisiot.png)

### Understanding the Connections

- **D5 → DO:** Reads the digital output from the LDR sensor module.
- **D2 → SDA:** Sends and receives I2C data between the ESP8266 and OLED.
- **D1 → SCL:** Provides the I2C clock signal.
- **3V3 → VCC:** Supplies power to the modules.
- **GND → GND:** Provides a common ground connection.

The I2C pins are configured in the Arduino program using:

```cpp
Wire.begin(D2, D1);
```

The OLED display configuration is defined as:

```cpp
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C
```

The LDR sensor pin and dark-level configuration are:

```cpp
#define LDR_PIN D5
#define DARK_LEVEL LOW
```

**Important notes:**

- The project uses the digital output (DO) of the LDR module, not its analog output.
- The OLED display is configured for a 128 × 32 resolution.
- The code uses the I2C address `0x3C`.
- The code identifies LOW as DARK and HIGH as BRIGHT.
- The actual digital output polarity may depend on the LDR module and its potentiometer setting. Adjust the threshold or `DARK_LEVEL` definition if your module behaves differently.
- Check the display's voltage requirements and I2C connections before powering the circuit.

---

## 🔬 How the Project Works

### 1. Define the OLED Display Configuration

The program defines the OLED width, height, reset pin, and I2C address.

```cpp
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C
```

These values configure the OLED display used in this project.

### 2. Define the LDR Sensor Pin

The LDR digital output is connected to D5.

```cpp
#define LDR_PIN D5
#define DARK_LEVEL LOW
```

The program uses the digital output to identify the light condition.

### 3. Initialize the OLED Display

The display is initialized using the Adafruit SSD1306 library.

```cpp
if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDRESS)) {
  Serial.println("OLED initialization failed!");
  while (true) {
    delay(100);
  }
}
```

If the OLED initialization fails, the program prints an error message and stops further execution.

### 4. Display the Startup Message

After successful initialization, the OLED displays:

```text
KIWISIOT READY
```

This message remains on the display for two seconds before normal monitoring begins.

### 5. Read the LDR Sensor

The ESP8266 reads the digital output using:

```cpp
int ldrValue = digitalRead(LDR_PIN);
```

The returned value is either HIGH or LOW.

### 6. Identify the Light Condition

The program checks the sensor output:

```cpp
if (ldrValue == DARK_LEVEL) {
  currentStatus = "DARK";
} else {
  currentStatus = "BRIGHT";
}
```

If the sensor output matches `DARK_LEVEL`, the status is identified as DARK. Otherwise, it is identified as BRIGHT.

### 7. Display the Light Status on OLED

The `displayStatus()` function displays the detected status on the OLED screen.

```cpp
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
```

The OLED displays the heading `LIGHT STATUS` and the detected condition below it.

### 8. Send the Status to KiwisIoT

The detected status is transmitted through Channel 0:

```cpp
kiwisiot.send("0", currentStatus);
```

The platform receives either:

- `DARK`
- `BRIGHT`

### 9. Update Only When the Status Changes

The program uses a variable named `previousStatus`:

```cpp
String previousStatus = "";
```

Before updating the OLED and sending data, it compares the current status with the previous status.

```cpp
if (currentStatus != previousStatus) {

  displayStatus(currentStatus);

  kiwisiot.send("0", currentStatus);

  previousStatus = currentStatus;
}
```

This prevents repeated transmission of the same status. Data is sent when the detected condition changes.

### 10. Process KiwisIoT Continuously

The main loop continuously processes the KiwisIoT connection:

```cpp
void loop() {
  kiwisiot.run();
}
```

The sensor is checked repeatedly, and the program updates the OLED and dashboard when a change is detected.

---

## 🔁 Sensor Status Reference

The following table explains how the program identifies the light condition.

| LDR Digital Output | Detected Status | OLED Display | KiwisIoT Data |
|---|---|---|---|
| LOW (0) | DARK | DARK | `DARK` |
| HIGH (1) | BRIGHT | BRIGHT | `BRIGHT` |

**Note:** This mapping follows the `DARK_LEVEL LOW` definition in the supplied Arduino code. Actual sensor output depends on the module's configuration.

---

## ☁️ KiwisIoT Dashboard

This project uses KiwisIoT to remotely monitor the light condition detected by the LDR sensor.

The ESP8266 sends the detected status through Channel 0.

The dashboard displays the received text using a Label widget.

![KiwisIoT OLED Light Monitoring Dashboard](images/dashboard-output-kiwisiot.png)

### Dashboard Control Mapping

| Dashboard Widget | Channel ID | Data | Function |
|---|---|---|---|
| Label | 0 | `DARK` | Displays dark condition |
| Label | 0 | `BRIGHT` | Displays bright condition |

The Label widget displays the latest received status from the ESP8266.

---

## ⚙️ Dashboard Configuration

### 1. Open or Create a KiwisIoT Panel

Log in to your KiwisIoT account and create a new panel or open an existing panel.

### 2. Add a Label Widget

Add a **Label widget** to the dashboard.

### 3. Configure the Widget

Configure the Label widget to receive data from:

```text
Channel ID: 0
Widget: Label
Purpose: Light Status
```

The widget displays the text received from the ESP8266.

### 4. Save the Dashboard

After configuring the widget:

1. Click **Update** if the widget configuration provides that option.
2. Return to the dashboard.
3. Click **Edit** if required.
4. Click **Save** to save the dashboard changes.

### 5. Verify the Channel ID

The Arduino program sends data using:

```cpp
kiwisiot.send("0", currentStatus);
```

Make sure the Label widget is configured to receive data from Channel 0.

---

## 💻 Arduino Code

The complete Arduino source file is available in the project's `code` directory.

The program uses the following libraries:

```cpp
#include <ESP8266WiFi.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <KiwisIoT.h>
```

The KiwisIoT object is initialized using the Wi-Fi credentials and dashboard Topic ID:

```cpp
KiwisIoT kiwisiot(ssid, pass, topic);
```

The OLED display is initialized using the Adafruit SSD1306 library, while the LDR sensor is read using the ESP8266 digital input pin.

![ESP8266 OLED Display Arduino Code](images/code-kiwisiot.png)

---

## 🔐 Configure Wi-Fi and KiwisIoT

Before uploading the program, update the following values in the Arduino code:

```cpp
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

const char* topic = "YOUR_DASHBOARD_TOPIC_ID";
```

Replace `YOUR_WIFI_NAME` with your Wi-Fi network name.

Replace `YOUR_WIFI_PASSWORD` with your Wi-Fi password.

Replace `YOUR_DASHBOARD_TOPIC_ID` with the Topic ID of your KiwisIoT panel.

Make sure the Topic ID corresponds to the dashboard containing the Label widget.

**Security:** Keep actual Wi-Fi credentials and private information out of public GitHub repositories. Use placeholders in the published code and enter your credentials locally.

---

## 📝 Complete Arduino Code

The following is the complete Arduino program for the ESP8266 OLED light monitoring project.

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

---

## ⬆️ Upload the Program

Follow these steps to upload the program:

1. Connect the ESP8266 NodeMCU to your computer using a USB cable.
2. Connect the LDR digital sensor module to D5.
3. Connect the OLED display to D2 and D1 for I2C communication.
4. Verify the VCC and GND connections.
5. Open Arduino IDE.
6. Open `esp8266-oled-kiwisiot.ino`.
7. Install the required libraries if they are not already installed.
8. Select the appropriate ESP8266 NodeMCU board.
9. Select the correct COM port.
10. Update the Wi-Fi credentials and KiwisIoT Topic ID.
11. Verify the program.
12. Upload the code.
13. Open the Serial Monitor.
14. Set the baud rate to `115200`.
15. Open the KiwisIoT dashboard and check the Label widget.

When the program starts, it initializes the LDR sensor, OLED display, and KiwisIoT connection.

The OLED first displays `KIWISIOT READY` and then displays the detected light status.

---

## 🖥️ Serial Monitor Output

The Serial Monitor displays the detected digital value and corresponding light condition.

Set the baud rate to `115200` to match the program:

```cpp
Serial.begin(115200);
```

### Example Output: DARK Condition

When the LDR digital output is LOW:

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
KiwisIoT Data Sent Successfully.
----------------------------------
```

### Example Output: BRIGHT Condition

When the LDR digital output is HIGH:

```text
---------- LIGHT STATUS ----------
LDR Digital Value: 1
Light Status: BRIGHT
KiwisIoT Data Sent Successfully.
----------------------------------
```

The exact output depends on the surrounding light conditions and the LDR module's threshold setting.

### Serial Monitor Screenshot

![ESP8266 OLED Light Monitoring Serial Monitor Output](images/serial-monitor-kiwisiot.png)

The Serial Monitor confirms the digital sensor value, detected light status, and the program's data transmission message.

---

## 🔄 Understanding the Data Flow

The project follows these steps to monitor and display the light condition.

### 1. Initialize the Sensor and Display

The ESP8266 configures D5 as an input and initializes the OLED using I2C communication.

### 2. Display the Startup Message

The OLED displays `KIWISIOT READY` for two seconds.

### 3. Initialize KiwisIoT

The program initializes the KiwisIoT library using the configured Wi-Fi credentials and Topic ID.

### 4. Read the LDR Sensor

The ESP8266 reads the digital output from the LDR sensor through D5.

### 5. Identify the Light Condition

The program checks whether the sensor output is LOW or HIGH and identifies the condition as DARK or BRIGHT.

### 6. Compare the Previous Status

The current status is compared with the previous status to determine whether a change has occurred.

### 7. Update the OLED Display

If the status changes, the OLED screen is updated with the new condition.

### 8. Send Data to KiwisIoT

The ESP8266 sends the detected status through Channel 0.

### 9. Update the Dashboard

The KiwisIoT Label widget displays the latest received status.

### 10. Repeat the Monitoring Process

The ESP8266 continues reading the sensor and processing KiwisIoT in the main loop.

The complete data flow is:

```text
             LDR Digital Sensor
                     |
                     |
                ESP8266 D5
                     |
                     |
             Read Digital Value
                     |
                     |
             Identify Condition
                /        \
             DARK       BRIGHT
                \        /
                     |
              Compare Previous
                  Status
                     |
              Status Changed?
                     |
                Update OLED
                     |
                Send Channel 0
                     |
                   Wi-Fi
                     |
                  KiwisIoT
                     |
               Label Widget
                     |
              Dashboard Output
```

---

## 🧪 Testing the Project

To test the project:

1. Verify all ESP8266, LDR, and OLED connections.
2. Connect the ESP8266 to your computer using a USB cable.
3. Upload the Arduino program.
4. Open the Serial Monitor at `115200` baud.
5. Wait for the OLED startup message.
6. Check whether the OLED displays the current light status.
7. Open the KiwisIoT dashboard.
8. Cover the LDR sensor or reduce the surrounding light.
9. Verify that the OLED displays DARK.
10. Check whether the dashboard Label widget displays DARK.
11. Expose the LDR sensor to sufficient light.
12. Verify that the OLED displays BRIGHT.
13. Check whether the dashboard updates to BRIGHT.

### Test 1: OLED Initialization

Power ON the ESP8266.

Expected result: The OLED displays `KIWISIOT READY` during startup.

### Test 2: DARK Condition

Cover the LDR sensor or reduce the light falling on it.

Expected result: The OLED displays DARK, and the Serial Monitor identifies the condition as DARK when the digital output is LOW.

### Test 3: BRIGHT Condition

Expose the LDR sensor to sufficient light.

Expected result: The OLED displays BRIGHT, and the Serial Monitor identifies the condition as BRIGHT when the digital output is HIGH.

### Test 4: KiwisIoT Dashboard

Check the Label widget on the KiwisIoT dashboard.

Expected result: The dashboard displays the latest light status received through Channel 0.

### Test 5: Status Change

Move the LDR sensor between dark and bright conditions.

Expected result: The OLED and dashboard update when the detected status changes.

---

## 🛠️ Troubleshooting

### OLED Display Is Blank

Check:

- Whether the OLED VCC and GND connections are correct.
- Whether SDA is connected to D2.
- Whether SCL is connected to D1.
- Whether the OLED I2C address is `0x3C`.
- Whether the display supports the configured 128 × 32 resolution.
- Whether the Adafruit GFX and Adafruit SSD1306 libraries are installed.

### OLED Initialization Failed

Check:

- The I2C wiring.
- The OLED power supply.
- The configured I2C address.
- The display module compatibility.

The program uses:

```cpp
#define OLED_ADDRESS 0x3C
```

If your display uses a different I2C address, update the definition accordingly.

### LDR Sensor Status Is Not Changing

Check:

- Whether the LDR module VCC and GND are connected correctly.
- Whether the DO pin is connected to D5.
- Whether the LDR module's potentiometer is adjusted correctly.
- Whether the sensor output changes when the light condition changes.

### DARK and BRIGHT Conditions Are Reversed

The code uses:

```cpp
#define DARK_LEVEL LOW
```

If your LDR module produces the opposite output polarity, adjust the `DARK_LEVEL` definition after checking the sensor's digital output.

### Dashboard Is Not Updating

Confirm that:

- The ESP8266 is connected to Wi-Fi.
- The correct KiwisIoT Topic ID is configured.
- The Label widget is configured for Channel 0.
- The program sends data using `kiwisiot.send("0", currentStatus)`.
- The detected light status has changed.

### OLED Works but Dashboard Does Not Update

Check:

- Wi-Fi credentials.
- KiwisIoT Topic ID.
- KiwisIoT library installation.
- KiwisIoT connection initialization.
- Channel 0 configuration.

### Dashboard Updates but OLED Does Not Work

Check:

- OLED power connections.
- SDA and SCL wiring.
- I2C address.
- OLED initialization messages in the Serial Monitor.

---

## 🔒 Security and Hardware Safety

Never publish sensitive credentials in a public GitHub repository.

Do not commit:

- Wi-Fi passwords
- API keys
- Access tokens
- Account passwords
- Private dashboard access information

Use placeholders in the public example:

```text
YOUR_WIFI_NAME
YOUR_WIFI_PASSWORD
YOUR_DASHBOARD_TOPIC_ID
```

Enter your actual credentials only in your local Arduino project.

For hardware safety:

- Verify the voltage requirements of the LDR sensor module and OLED display.
- Use suitable 3.3V-compatible connections with the ESP8266.
- Check VCC and GND connections before powering the circuit.
- Avoid short circuits between power and ground.
- Disconnect power before changing circuit connections.
- Do not apply external voltages to ESP8266 GPIO pins beyond their permitted limits.

---

## 🌍 Possible Applications

An ESP8266-based light monitoring system can be used as a starting point for:

- Indoor light condition monitoring.
- Smart lighting systems.
- IoT-based room monitoring.
- Light status indication systems.
- Home automation prototypes.
- Educational IoT projects.
- Embedded systems demonstrations.
- Remote light condition monitoring.

The project can be extended by adding relay-based lighting control, additional sensors, or more advanced monitoring features.

**Important:** This project detects DARK and BRIGHT conditions using the LDR module's digital output. It does not measure exact light intensity or transmit an analog LDR reading.

---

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

---

## 🔗 Related Projects

Explore more ESP8266 projects using the KiwisIoT platform:

- [KiwisIoT ESP8266 Projects](https://github.com/Kiwistron/KiwisIoT-Projects/blob/main/esp8266)
- [KiwisIoT Arduino Setup Guide](https://github.com/Kiwistron/KiwisIoT-Projects/blob/main/esp8266/kiwisiot-arduino-setup)

---

## ❓ Frequently Asked Questions

### What is the purpose of this project?

This project demonstrates how to monitor light conditions using an ESP8266 NodeMCU, an LDR digital sensor module, and an OLED display, while sending the detected status to KiwisIoT.

### Which ESP8266 board is used?

The project uses the ESP8266 NodeMCU development board.

### Which sensor is used?

An LDR digital sensor module is used to detect the surrounding light condition.

### Which OLED display is used?

The project uses a 0.91-inch OLED display with a 128 × 32 resolution.

### Which pins are used for the OLED display?

D2 is used for SDA, and D1 is used for SCL.

### Which pin is used for the LDR sensor?

D5 is used to read the digital output (DO) of the LDR sensor module.

### Which communication protocol is used by the OLED display?

The OLED display uses I2C communication.

### Which KiwisIoT channel is used?

Channel 0 is used to send the detected light status.

### What data is sent to KiwisIoT?

The program sends either `DARK` or `BRIGHT` as text data.

### Does this project measure exact light intensity?

No. The project uses the digital output of the LDR sensor module to identify DARK and BRIGHT conditions. It does not measure exact light intensity.

### When is data sent to KiwisIoT?

Data is sent only when the detected light status changes. The same status is not repeatedly transmitted.

### Why is an OLED display used?

The OLED display provides a local indication of the detected light condition without requiring users to open the IoT dashboard.

### Can this project be extended?

Yes. Additional sensors, relay modules, and automation features can be added to build a more advanced IoT-based lighting system.

---

## 📌 Summary

This project demonstrates an **ESP8266 OLED Display IoT monitoring system** using an LDR digital sensor module, a 0.91-inch OLED display, and KiwisIoT.

The ESP8266 reads the digital output from the LDR sensor, identifies the light condition as DARK or BRIGHT, and displays the result on the OLED screen.

The detected status is also transmitted to KiwisIoT through Channel 0, allowing users to monitor the light condition remotely using a Label widget.

This project provides a practical introduction to digital sensor interfacing, I2C communication, OLED display programming, and IoT-based remote monitoring.

---

## 📄 License

This project is licensed under the MIT License. See the [LICENSE](../../LICENSE) file for details.
