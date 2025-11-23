#include <Wire.h>
// Include the LiquidCrystal_I2C library
#include <LiquidCrystal_I2C.h>

// Create a new instance of the LiquidCrystal_I2C class
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Define a custom degree character
byte Degree[] = {
  B00111,
  B00101,
  B00111,
  B00000,
  B00000,
  B00000,
  B00000,
  B00000
};

// Define the analog pin, the LM35's Vout pin is connected to
#define sensorPin A0

void setup() {
  // Use 1.1 V reference for ADC measurements
  analogReference(INTERNAL);
  Serial.begin(9600);

  // Start the LCD and turn on the backlight
  lcd.init();
  lcd.backlight();

  // Create a custom character
  lcd.createChar(0, Degree);
}

void loop() {
  // Get the voltage reading from the LM35
  int reading = analogRead(sensorPin);

  // Convert that reading into voltage                          |
  // float voltage = reading * 1.1 / 1024.0;                    |
  //                                                            |  // this is the formula that comes up with th value 0.10742188
  // // Convert the voltage into the temperature in Celsius     |     [(1.1/1024)*100]
  // float temperatureC = voltage * 100;                        |
  float temperatureC = reading*0.10742188; 

  // Print the temperature on the LCD;":"
  lcd.setCursor(0, 0);
  lcd.print("Temperature: ");
  // Serial.print("Temperature: ");
  lcd.setCursor(0, 1);
  lcd.print(temperatureC);
  // Serial.print(temperatureC);
  lcd.write(0);  // print the custom degree character
  lcd.print("C ");
  Serial.println("°C ");

  // Print the temperature in Fahrenheit
  float temperatureF = (temperatureC * 9.0 / 5.0) + 32.0;
  lcd.print(temperatureF, 1);
  lcd.write(0);  // print the custom degree character
  lcd.print("F ");

  delay(1000);  // wait a second between readings
}