#include "humidity_sensor.h"
#include <cstdlib>
#include <ctime>

HumiditySensor::HumiditySensor(Server* server)
    : Sensor("Humidite", server) {}

void HumiditySensor::update() {
    double val = 30.0 + (rand() % 500) / 10.0; // Valeur entre 30.0 et 80.0 %

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(val, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " + 
                          std::to_string(data.getValue()) + " % (" + data.getTimestamp() + ")";
        server->consoleWrite(msg);
        server->fileWrite("log_humidite.txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(val) + ";%;" + data.getTimestamp());
        server->processData(type, val);
    }
}