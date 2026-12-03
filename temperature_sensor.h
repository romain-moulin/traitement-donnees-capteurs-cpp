#ifndef TEMPERATURE_SENSOR_H
#define TEMPERATURE_SENSOR_H

#include "sensor.h"

class TemperatureSensor : public Sensor {
public:
    TemperatureSensor(Server* server = nullptr);
    ~TemperatureSensor() override = default;

    void update() override;
};

#endif