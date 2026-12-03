#include "light_sensor.h"
#include <cstdlib>
#include <ctime>

LightSensor::LightSensor(Server* server)
    : Sensor("Lumiere", server) {}

void LightSensor::update() {
    bool allumee = (rand() % 2 == 0);

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(allumee ? 1.0 : 0.0, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " +
                          (allumee ? "ALLUMEE" : "ETEINTE") + " (" + data.getTimestamp() + ")";
        server->consoleWrite(msg);
        server->fileWrite("log_lumiere.txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(allumee ? 1 : 0) + ";bool;" + data.getTimestamp());
        server->processData(type, allumee ? 1.0 : 0.0);
    }
}