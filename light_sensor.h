#ifndef LIGHT_SENSOR_H
#define LIGHT_SENSOR_H

#include "sensor.h"

class LightSensor : public Sensor {
public:
    LightSensor(Server* server = nullptr);
    ~LightSensor() override = default;

    void update() override;
};

#endif