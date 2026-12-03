#ifndef HUMIDITY_SENSOR_H
#define HUMIDITY_SENSOR_H

#include "sensor.h"

class HumiditySensor : public Sensor {
public:
    HumiditySensor(Server* server = nullptr);
    ~HumiditySensor() override = default;

    void update() override;
};

#endif