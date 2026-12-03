#include "server.h"
#include <fstream>
#include <numeric>
#include <algorithm>

Server::Server() : name("Default_Server") {}

Server::Server(const std::string& name) : name(name) {}

Server::Server(const Server& other) : name(other.name), history(other.history) {}

Server& Server::operator=(const Server& other) {
    if (this != &other) {
        name = other.name;
        history = other.history;
    }
    return *this;
}

Server::~Server() {}

void Server::consoleWrite(const std::string& message) {
    std::cout << "[" << name << "] " << message << std::endl;
}

void Server::fileWrite(const std::string& filename, const std::string& message) {
    std::ofstream file(filename, std::ios::app);
    if (file.is_open()) {
        file << message << std::endl;
        file.close();
    }
}

void Server::processData(const std::string& sensorType, double value) {
    history[sensorType].push_back(value);

    if (sensorType == "Temperature" && value > 26.0) {
        std::string alertMsg = "[ALERTE] Temperature critique elevee : " + std::to_string(value) + " deg C !";
        consoleWrite(alertMsg);
        fileWrite("log_alertes.txt", alertMsg);
    } 
    else if (sensorType == "Humidite" && value < 35.0) {
        std::string alertMsg = "[ALERTE] Air trop sec detecte : " + std::to_string(value) + " % !";
        consoleWrite(alertMsg);
        fileWrite("log_alertes.txt", alertMsg);
    }
    else if (sensorType == "Bruit" && value > 70.0) {
        std::string alertMsg = "[ALERTE] Niveau sonore eleve : " + std::to_string(static_cast<int>(value)) + " dB !";
        consoleWrite(alertMsg);
        fileWrite("log_alertes.txt", alertMsg);
    }
}

void Server::printStats() const {
    std::cout << "\n======================================================" << std::endl;
    std::cout << "     RAPPORT STATISTIQUE DE LA QUALITE DE L'AIR       " << std::endl;
    std::cout << "======================================================" << std::endl;

    for (const auto& pair : history) {
        const std::string& type = pair.first;
        const std::vector<double>& values = pair.second;

        if (values.empty()) continue;

        double sum = std::accumulate(values.begin(), values.end(), 0.0);
        double avg = sum / values.size();
        double minVal = *std::min_element(values.begin(), values.end());
        double maxVal = *std::max_element(values.begin(), values.end());

        std::cout << "-> Capteur [" << type << "] (" << values.size() << " mesures) : "
                  << "Moyenne = " << avg << " | Min = " << minVal << " | Max = " << maxVal << std::endl;
    }
    std::cout << "======================================================\n" << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Server& s) {
    os << "Server Object [Nom: " << s.name << "]";
    return os;
}