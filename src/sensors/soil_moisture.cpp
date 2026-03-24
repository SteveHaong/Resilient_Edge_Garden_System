#include <Arduino.h>
#include "soil_moisture.h"

void SoilMoistureSensor::begin(int pin) {
    _pin = pin;
    pinMode(_pin, INPUT);
}

int SoilMoistureSensor::readRaw() {
    return analogRead(_pin);
}

float SoilMoistureSensor::readPercentage() {
    int value = analogRead(_pin);
    return (value / 4095.0) * 100.0;
}
