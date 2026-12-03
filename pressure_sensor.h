#ifndef PRESSURE_SENSOR_H
#define PRESSURE_SENSOR_H

#include "sensor.h"

class PressureSensor : public Sensor {
public:
    PressureSensor(Server* server = nullptr);
    ~PressureSensor() override = default;

    void update() override;
};

#endif