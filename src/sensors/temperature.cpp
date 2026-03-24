#include "temperature.h"

#define DHTTYPE DHT22

void TemperatureSensor::begin(int pin) {
    dht = new DHT(pin, DHTTYPE);
    dht->begin();
}

float TemperatureSensor::readTemperature() {
    return dht->readTemperature();
}

float TemperatureSensor::readHumidity() {
    return dht->readHumidity();
}
