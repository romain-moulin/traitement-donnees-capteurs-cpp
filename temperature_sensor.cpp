#include "temperature_sensor.h"
#include <cstdlib>
#include <ctime>

TemperatureSensor::TemperatureSensor(Server* server)
    : Sensor("Temperature", server) {}

void TemperatureSensor::update() {
    double val = 18.0 + (rand() % 120) / 10.0; // Valeur entre 18.0 et 30.0 °C

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(val, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " + 
                          std::to_string(data.getValue()) + " deg C (" + data.getTimestamp() + ")";
        server->consoleWrite(msg); 
        server->fileWrite("log_temperature.txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(val) + ";deg C;" + data.getTimestamp());
        server->processData(type, val);
    }
}