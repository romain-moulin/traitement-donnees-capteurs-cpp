#ifndef SENSOR_H
#define SENSOR_H

#include <string>
#include "server.h"
#include "data.h"

class Sensor {
protected:
    int id;
    static int NextID;
    std::string type;
    Server* server;
    Data data;

public:
    Sensor();
    Sensor(const std::string& type, Server* server = nullptr);
    Sensor(const Sensor& other);
    Sensor& operator=(const Sensor& other);
    virtual ~Sensor();

    virtual void execute();
    virtual void update();

    int getId() const;
    std::string getType() const;
    Data getData() const;
    friend std::ostream& operator<<(std::ostream& os, const Sensor& s);
};

#endif