#include <Wire.h>
#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);

void setup() {
  lcd.init();  // initialise the LCD
  lcd.backlight(); // initialise the back light
  lcd.setCursor(0,0);
  lcd.print("HELLO ");
  lcd.setCursor(10,1);
  lcd.print("WORLD");
  delay(3000);

  lcd.clear();
  lcd.setCursor(2,0);
  lcd.print("HELLO ");
  lcd.setCursor(2,1);
  lcd.print("HAMZAH");
  delay(3000);
  lcd.clear();

  lcd.clear();
  lcd.setCursor(2,0);
  lcd.print("HELLO ");
  lcd.setCursor(2,1);
  lcd.print("AKRAM");
  delay(3000);
  lcd.clear();

// lcd.clear();
// lcd.setCursor(2,0);
// lcd.print("HELLO ");
// lcd.setCursor(2,1);
// lcd.print("PATRICK");
// delay(3000);
// lcd.clear();

// lcd.clear();
// lcd.setCursor(2,0);
// lcd.print("HELLO ");
// lcd.setCursor(2,1);
// lcd.print("DERRICK");
// delay(3000);
// lcd.clear();

// lcd.clear();
// lcd.setCursor(2,0);
// lcd.print("HELLO ");
// lcd.setCursor(2,1);
// lcd.print("DARELL");
// delay(3000);
// lcd.clear();

// lcd.clear();
// lcd.setCursor(2,0);
// lcd.print("HOW ARE YOU ");
// lcd.setCursor(6,1);
// lcd.print("DOING");
// delay(3000);
// lcd.clear();

}

void loop() {
  

}
