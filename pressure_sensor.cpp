#include "pressure_sensor.h"
#include <cstdlib>
#include <ctime>

PressureSensor::PressureSensor(Server* server)
    : Sensor("Pression", server) {}

void PressureSensor::update() {
    double val = 980.0 + (rand() % 500) / 10.0; // Valeur entre 980.0 et 1030.0 hPa

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(val, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " + 
                          std::to_string(data.getValue()) + " hPa (" + data.getTimestamp() + ")";
        server->consoleWrite(msg);
        server->fileWrite("log_pression.txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(val) + ";hPa;" + data.getTimestamp());
        server->processData(type, val);
    }
}