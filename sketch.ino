#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT22
#define LED_PIN 2

DHT dht(DHTPIN, DHTTYPE);

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  dht.begin();

  Serial.println("Temperature Monitoring System");
}

void loop()
{
  float temperature = dht.readTemperature();

  if (isnan(temperature))
  {
    Serial.println("Sensor Error!");
    digitalWrite(LED_PIN, LOW);
  }
  else
  {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" C");

    if (temperature > 30)
    {
      digitalWrite(LED_PIN, HIGH);
      Serial.println("LED ON");
    }
    else
    {
      digitalWrite(LED_PIN, LOW);
      Serial.println("LED OFF");
    }
  }

  delay(2000);
}