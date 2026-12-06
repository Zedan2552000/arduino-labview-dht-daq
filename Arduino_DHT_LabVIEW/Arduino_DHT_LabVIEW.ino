#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11   // Change to DHT22 if using DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  delay(1000); // Use 2000 ms for DHT22

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    return;
  }

  Serial.print(t, 2);
  Serial.print(",");
  Serial.println(h, 2);
}
