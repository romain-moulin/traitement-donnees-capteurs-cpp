#ifndef SCHEDULER_H
#define SCHEDULER_H

#include <vector>
#include "sensor.h"

class Scheduler {
private:
    std::vector<Sensor*> sensors;
    Server* server;

public:
    Scheduler();                                   
    Scheduler(const Scheduler& other);             
    Scheduler& operator=(const Scheduler& other);
    ~Scheduler();    

    Scheduler(Server* s);

    void addSensor(Sensor* s);
    void simulation();
    friend std::ostream& operator<<(std::ostream& os, const Scheduler& s);
};

#endif