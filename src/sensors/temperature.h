#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

#include <DHT.h>

class TemperatureSensor {
public:
    void begin(int pin);
    float readTemperature();
    float readHumidity();

private:
    DHT* dht;
};

#endif
