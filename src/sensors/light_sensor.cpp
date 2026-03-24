#include <Wire.h>
#include "config.h"
#include "light_sensor.h"

void LightSensor::begin() {
    Wire.begin(I2C_SDA, I2C_SCL);
    lightMeter.begin();
}

float LightSensor::readLux() {
    return lightMeter.readLightLevel();
}
