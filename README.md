# Science Olympiad Electric Vehicle 2027

Electric Vehicle is a Science Olympiad Division C (High School) event. In Electric Vehicle, we have to build a vehicle to travel a specific distance as accurately as possible, while pushing a bottle past a distance. At the competition, the vehicle is programmed with the desired distance and released to run the course, with its performance evaluated. My vehicle uses an Arduino Nano ESP32 as a brain, a custom two layer PCB designed to organize electronics and connect the Arduino to the TB6612FNG motor driver. The system will also support additional parts, such as the display, joystick, wheel encoders, and other features to maximize control and movement. This project was my first introduction to this field, I got to learn a little Onshape and KiCad, while learning how to officially journal and set up a Github repository.

## How to use it

First you connect the 8xAA battery pack to the board, that provides power to the whole system. Then you upload the firmware to the Arduino Nano ESP32 and once its uploaded and the board is powered, press the start button connected to the pin labeled "D5" to begin the motors.

Currently, the firmware only operates the motor driver and start button to test, this is just a starting look at the firmware. The display, joystick, and wheel encoders will all be added after the physical assembly is completed.

## Onshape Document Link
https://cad.onshape.com/documents/4c4a1247ca5f83708387f046/w/a2a80279b00ee730818dd3b4/e/068dd84cf2e3b513f9b65d2e?renderMode=0&uiState=6b3466385748e73ee09a9edc

## Pictures

### 3D CAD Assembly

<img width="1588" height="730" alt="Screenshot 2026-12-29 152546" src="https://github.com/user-attachments/assets/230dc8cb-ac21-4e71-af15-02ce4b4c81ff" />

### Routed PCB

<img width="1187" height="781" alt="Screenshot 2026-12-29 160049" src="https://github.com/user-attachments/assets/ab27f740-66cb-4dc9-988e-50583a847b10" />

### Schematic

<img width="1223" height="856" alt="Screenshot 2026-12-29 105707" src="https://github.com/user-attachments/assets/9621dab4-5058-4eaf-b7e7-c80dd9563b61" />

## BOM





| Part | Qty | Unit Price | Total | Link |
| --- | --- | --- | --- | --- |
| Arduino Nano ESP32 | 1 | $0.00 | $0.00 | On hand |
| TB6612FNG dual motor driver | 1 | $0.00 | $0.00 | On hand |
| Custom 2-layer carrier PCB (5 pcs, 77 x 106 mm) | 1 order | $8.00 | $11.30 (incl. $3.30 shipping) | [JLCPCB](https://jlcpcb.com) |
| OCR 20PCS 2.54 mm 40-pin male/female headers | 1 pack | $7.49 | $7.49 | [Amazon](https://www.amazon.com/2-54mm-Breakaway-Female-Connector-Arduino/dp/B01MQ48T2V) |
| Yellow TT gearbox motors | 4 | $0.00 | $0.00 | On hand |
| TT motor L-brackets + M3 screws | 4 | $0.00 | $0.00 | On hand |
| Wheels (~65 mm) | 4 | $0.00 | $0.00 | On hand |
| 8x AA battery holder + power switch | 1 | $0.00 | $0.00 | On hand |
| MusRock 6Pcs LM393 slot speed sensor modules | 1 pack | $8.37 | $8.37 | [Amazon](https://www.amazon.com/Optocoupler-Comparator-Detection-Counting-Arduino/dp/B0GXF5SLBJ) |
| Kiro&Seeu 0.96 in 128x64 SSD1306 I2C OLED | 1 | $11.99 | $11.99 | [Amazon](https://www.amazon.com/Kiro-Seeu-Compatible-Raspberry-96OLED-MD-1pcs/dp/B099KQMBZ2) |
| Teyleten Robot KY-023 XY joystick module (5 pcs) | 1 pack | $9.99 | $9.99 | [Amazon](https://www.amazon.com/Teyleten-Robot-Dual-axis-Controller-Raspberry/dp/B0CPFDKWZF) |
| LIDUOLE 245Pcs momentary tactile push button kit | 1 kit | $9.99 | $9.99 | [Amazon](https://www.amazon.com/LIDUOLE-26Values-Momentary-Pushbutton-Microswitches/dp/B0H6PMFBVD) |
| Wood baseplate + VEX V5 front bottle pusher | 1 set | $0.00 | $0.00 | On hand |
| **Total** | | | **$59.13** | |



