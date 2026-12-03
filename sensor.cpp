#include "sensor.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

int Sensor::NextID = 1;

Sensor::Sensor() 
    : id(NextID++), type("Generic"), server(nullptr), data() {}

Sensor::Sensor(const std::string& type, Server* server)
    : id(NextID++), type(type), server(server), data() {}

Sensor::Sensor(const Sensor& other)
    : id(other.id), type(other.type), server(other.server), data(other.data) {}

Sensor& Sensor::operator=(const Sensor& other) {
    if (this != &other) {
        id = other.id;
        type = other.type;
        server = other.server;
        data = other.data;
    }
    return *this;
}

Sensor::~Sensor() {}

void Sensor::execute() {
    double val = 15.0 + (rand() % 150) / 10.0;

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(val, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " + 
                          std::to_string(data.getValue()) + " (" + data.getTimestamp() + ")";
        server->consoleWrite(msg);
        server->fileWrite("log_" + type + ".txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(data.getValue()) + ";;" + data.getTimestamp());
    }
}

void Sensor::update() {
    execute();
}

std::ostream& operator<<(std::ostream& os, const Sensor& s) {
    os << "Capteur #" << s.id << " (" << s.type << ") : " << s.data;
    return os;
}

int Sensor::getId() const { return id; }
std::string Sensor::getType() const { return type; }
Data Sensor::getData() const { return data; }