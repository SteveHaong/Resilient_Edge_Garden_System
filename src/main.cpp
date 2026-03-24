#include <Arduino.h>
#include "config.h"

#include "sensors/light_sensor.h"
// #include "sensors/temperature.h"
// #include "sensors/soil_moisture.h"

LightSensor lightSensor;
// TemperatureSensor tempSensor;
// SoilMoistureSensor soilSensor;

void setup() {
    Serial.begin(115200);
    delay(1000);

    Serial.println("Edge Garden System Booting...");

    lightSensor.begin();
    // tempSensor.begin(PIN_TEMP_SENSOR);
    // soilSensor.begin(PIN_SOIL_SENSOR);

    Serial.println("All sensors initialized.");
}

void loop() {

    float lux = lightSensor.readLux();

    // float temperature = tempSensor.readTemperature();
    // float humidity = tempSensor.readHumidity();

    // int soilRaw = soilSensor.readRaw();
    // float soilPercent = soilSensor.readPercentage();

    Serial.println("------ SENSOR DATA ------");

    Serial.print("Light (lux): ");
    Serial.println(lux);

    // Serial.print("Temperature: ");
    // Serial.print(temperature);
    // Serial.println(" C");

    // Serial.print("Air Humidity: ");
    // Serial.print(humidity);
    // Serial.println(" %");

    // Serial.print("Soil Raw: ");
    // Serial.println(soilRaw);

    // Serial.print("Soil %: ");
    // Serial.println(soilPercent);

    Serial.println("--------------------------");

    delay(2000);
}
