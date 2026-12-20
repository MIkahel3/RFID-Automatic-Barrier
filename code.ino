```cpp
#include <Servo.h>
Servo motor;

#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

#include <SPI.h>
#include <MFRC522.h>
MFRC522 rfid(10, 9);
byte authorizedUID[] = {0x01, 0x02, 0x03, 0x04};

unsigned long prevmillis=0;
const unsigned long timeo=4000;
const unsigned long timec=2000;
char state;
bool access=true;

void setup() {
  motor.attach(3);
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)){
    while(true);
  }
  SPI.begin();
  rfid.PCD_Init();
  Serial.begin(9600);
  state='n';
}

void loop() {
  if(state=='n'){
  if(rfid.PICC_IsNewCardPresent()){
    rfid.PICC_ReadCardSerial();
    if(rfid.uid.size==4){
    for(int i=0;i<4;i++){
      Serial.println(rfid.uid.uidByte[i]);
      if(rfid.uid.uidByte[i]!=authorizedUID[i]){
        access=false;
      }
    }
  }
  else{
    access=false;
  }
    if(access==false){
      state='d';
      prevmillis=millis();
    }
    else{
      state='g';
      prevmillis=millis();
    }
    rfid.PICC_HaltA();
    rfid.PCD_StopCrypto1();
  }
}
  
  if(state=='n'){
    motor.write(0);
  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(10, 20);
  display.setTextColor(SSD1306_WHITE);
  display.print("PLEASE SCAN");
  display.setCursor(22, 40);
  display.print("YOUR CARD");
  display.display(); 
  }
  else if(state=='g'){
    motor.write(90);
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(22, 28);
    display.setTextColor(SSD1306_WHITE);
    display.print("ACCESS GRANTED");
    display.display();
    if(millis()-prevmillis>=timeo){
      state='n';
      prevmillis=millis();
    }
  }
  else if(state=='d'){
    motor.write(0);
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(28, 28);
    display.setTextColor(SSD1306_WHITE);
    display.print("ACCESS DENIED");
    display.display();
    if(millis()-prevmillis>=timec){
      state='n';
      prevmillis=millis();
      access=true;
    }
  }
}
```
