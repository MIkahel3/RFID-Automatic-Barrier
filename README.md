# RFID-Automatic-Barrier
[Wokwi simulation](https://wokwi.com/projects/483309213955677185)

![Neutral state](<img width="957" height="902" alt="Captură de ecran 2026-12-19 123454" src="https://github.com/user-attachments/assets/7588ea5b-e11f-4cf6-8eb8-bca20b8f7024" />)
![Granted access](<img width="956" height="847" alt="Captură de ecran 2026-12-19 123526" src="https://github.com/user-attachments/assets/95662dc3-de9c-4de5-9193-f7a746e90067" />)
![Denied access](<img width="957" height="855" alt="Captură de ecran 2026-12-19 123553" src="https://github.com/user-attachments/assets/e5b883d0-feda-4280-ab33-7e40b98ff9d9" />)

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
