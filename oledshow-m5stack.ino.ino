#include <M5StickC.h>

void setup() {
  
  M5.begin();
  M5.Lcd.setRotation(0);
  M5.Lcd.fillScreen(BLACK);
  M5.Lcd.setTextColor(WHITE, BLACK);
  M5.Lcd.setTextSize(2);
  M5.Lcd.setCursor(8, 20);
  M5.Lcd.println("SPIRO");
  M5.Lcd.setCursor(8, 40);
  M5.Lcd.println("STACK");
  M5.Lcd.setTextSize(1);
  M5.Lcd.setCursor(2, 120);
  M5.Lcd.println("Press Button");
  M5.Lcd.setCursor(10, 130);
  M5.Lcd.println("to START");

}

void loop() {
  
}
