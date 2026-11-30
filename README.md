IoT Motion Detector with IFTTT

1. Project Overview

This project is an IoT-based motion detection system using an ESP8266 NodeMCU and a PIR (HC-SR501) sensor.

When motion is detected, the system triggers an IFTTT Webhook to send an email notification. An LED is also used as a visual indicator of motion detection.

The system includes a cooldown timer to prevent repeated email notifications.

2. Objectives

- Detect human movement using a PIR sensor.
- Send email notifications when motion is detected.
- Integrate ESP8266 with IFTTT Webhooks.
- Provide visual indication through an LED.
- Prevent repeated alerts using a cooldown timer.

3. Components Used

ESP8266 NodeMCU
PIR Sensor (HC-SR501)
LED
220Ω Resistor
Jumper Wires
Breadboard

4. Software and Technologies Used

- Arduino IDE
- Embedded C/C++
- ESP8266 Wi-Fi
- IFTTT Webhooks
- Gmail / Email Service
- Mokxi Simulation

5. Circuit Connections

Component Pin| ESP8266 Pin
PIR VCC| 5V (Vin)
PIR GND| GND
PIR OUT| D2 (GPIO4)
LED Anode (through 220Ω)| D1
LED Cathode| GND

6. Working Principle

1. The ESP8266 connects to the Wi-Fi network.
2. The PIR sensor continuously monitors movement.
3. When motion is detected, the sensor sends a HIGH signal to the ESP8266.
4. The LED turns ON as a visual indication.
5. ESP8266 triggers an IFTTT Webhook using the event name "motion_detected".
6. IFTTT sends an email notification.
7. A 30-second cooldown timer prevents repeated notifications.

7. IFTTT Configuration

- Create an IFTTT account.
- Configure Webhooks as the trigger.
- Set the event name as "motion_detected".
- Configure Gmail / Email as the action.
- Connect the Webhooks service with the ESP8266.

8. Circuit Diagram

Refer to the uploaded circuit diagram in this repository.

9. Project Output

The project demonstrates:

- Normal monitoring condition.
- Motion detection.
- LED activation during motion.
- Email alert through IFTTT.

Refer to the uploaded output screenshots for demonstration.

10. Live Project Link

Mokxi Simulation: https://mokxi.com/p/6rILVY0zqy5UaTNO?utm_source=share&utm_medium=link&ref=_B7bHPyDAsdaGsJusMgXKy73ps6xv0uNBE6RKoAD37EzkMv-uCIfIH8

11. Source Code

The complete source code is available in this repository.

File: "motion_detector.ino"

12. Applications

- Home security systems
- Motion-based security alerts
- Smart surveillance systems
- Intrusion detection
- IoT-based monitoring systems

13. Author

Nedhiya Fathima S.

Internet Of Things

Electronics and Communication Engineering
