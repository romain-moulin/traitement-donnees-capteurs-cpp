#include "scheduler.h"
#include <iostream>

Scheduler::Scheduler() : server(nullptr) {}

Scheduler::Scheduler(Server* s) : server(s) {}

Scheduler::Scheduler(const Scheduler& other)
    : sensors(other.sensors), server(other.server) {}

Scheduler& Scheduler::operator=(const Scheduler& other) {
    if (this != &other) {
        sensors = other.sensors;
        server = other.server;
    }
    return *this;
}

Scheduler::~Scheduler() {}

void Scheduler::addSensor(Sensor* s) {
    if (s != nullptr) {
        sensors.push_back(s);
    }
}

void Scheduler::simulation() {
    std::cout << "=== Debut de la simulation ===" << std::endl;
    for (Sensor* s : sensors) {
        if (s != nullptr) {
            s->update();
        }
    }
    std::cout << "=== Fin de la simulation ===" << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Scheduler& s) {
    os << "Scheduler [" << s.sensors.size() << " capteurs]";
    return os;
}