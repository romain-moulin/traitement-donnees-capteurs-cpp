#include "sound_sensor.h"
#include <cstdlib>
#include <ctime>

SoundSensor::SoundSensor(Server* server)
    : Sensor("Bruit", server) {}

void SoundSensor::update() {
    int val = 30 + rand() % 61;

    std::time_t now = std::time(nullptr);
    char buf[100];
    std::strftime(buf, sizeof(buf), "%H:%M:%S", std::localtime(&now));

    data = Data(val, std::string(buf));

    if (server != nullptr) {
        std::string msg = "Capteur #" + std::to_string(id) + " (" + type + ") : " +
                          std::to_string(val) + " dB (" + data.getTimestamp() + ")";
        server->consoleWrite(msg);
        server->fileWrite("log_bruit.txt",
            std::to_string(id) + ";" + type + ";" + std::to_string(val) + ";dB;" + data.getTimestamp());
        server->processData(type, val);
    }
}