#include <DHT.h>        // Include library
#define outPin 8        // Defines pin number to which the sensor is connected
#define DHTTYPE DHT11

DHT dht (outPin, DHTTYPE);                // Creates a DHT object

void setup() {
	Serial.begin(9600);
}

void loop() {
	int readData = dht.read(outPin);

	float t = dht.readTemperature();        // Read temperature
	float h = dht.readHumidity();           // Read humidity

	Serial.print("Temperature = ");
	Serial.print(t);
	Serial.print("°C | ");
	Serial.print((t*9.0)/5.0+32.0);        // Convert celsius to fahrenheit
	Serial.println("°F ");
	Serial.print("Humidity = ");
	Serial.print(h);
	Serial.println("% ");
	Serial.println("");

	delay(2000); // wait two seconds
}
