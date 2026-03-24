#ifndef SOIL_MOISTURE_H
#define SOIL_MOISTURE_H

class SoilMoistureSensor {
public:
    void begin(int pin);
    int readRaw();
    float readPercentage();

private:
    int _pin;
};

#endif
