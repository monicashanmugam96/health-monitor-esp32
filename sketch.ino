#include <OneWire.h>
#include <DallasTemperature.h>

OneWire oneWire(4);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(115200);
  sensors.begin();
}

void loop() {
  sensors.requestTemperatures();
  float temp = sensors.getTempCByIndex(0);
  int bpm = map(analogRead(34), 0, 4095, 40, 180);

  Serial.print("Temp: ");
  Serial.print(temp);
  Serial.print(" C | Simulated HR: ");
  Serial.println(bpm);
  delay(1000);
}