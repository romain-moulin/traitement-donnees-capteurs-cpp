#ifndef SOUND_SENSOR_H
#define SOUND_SENSOR_H

#include "sensor.h"

class SoundSensor : public Sensor {
public:
    SoundSensor(Server* server = nullptr);
    ~SoundSensor() override = default;

    void update() override;
};

#endif