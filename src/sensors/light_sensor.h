#ifndef LIGHT_SENSOR_H
#define LIGHT_SENSOR_H

#include <BH1750.h>

class LightSensor {
public:
    void begin();
    float readLux();

private:
    BH1750 lightMeter;
};

#endif
