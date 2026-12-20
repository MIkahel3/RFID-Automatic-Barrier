# RFID-Automatic-Barrier
[Wokwi simulation](https://wokwi.com/projects/483309213955677185)

![Neutral state](images/Captur%C4%83%20de%20ecran%202026-12-19%20123454.png)

![Granted access](images/Captur%C4%83%20de%20ecran%202026-12-19%20123526.png)

![Denied access](images/Captur%C4%83%20de%20ecran%202026-12-19%20123553.png)

>The resistors present in the images from above are used just as decorations.

>This simulation was designed and tested exclusively on Wokwi.

## Project Description
  This project is powered by an **Arduino Uno**, in which by reading a card on an **RFID RC522** reader, an access barrier controlled by a **servo** will open or remain closed, depending on the message it receives.
  The instructions and states of access will be displayed on an **OLED display**.
  
## How It Works
1. Scan the UID card
2. Grant or deny access
3. Open or keep closed the barrier

## Components
  - Arduino Uno
  - RFID RC522
  - SSD1306 OLED Display
  - SG90 Servo

## Connections
| Component | Pin | Arduino Pin |
|:---------:|:---:|:-----------:|
| RFID      | 3.3V| 3.3V        |
| RFID      | RST | D9          |
| RFID      | GND | GND         |
| RFID      | IRQ |  --         |
| RFID      | MISO| D12         |
| RFID      | MOSI| D11         |
| RFID      | SCK | D13         |
| RFID      | SDA | D10         |
| OLED      | GND | GND         |
| OLED      | VCC | 5V          |
| OLED      | SCL | A5          |
| OLED      | SDA | A4          |
| Servo     | PWM | D3          |
| Servo     | V+  | 5V          |
| Servo     | GND | GND         |
