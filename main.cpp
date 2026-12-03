#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

#ifdef _WIN32
#include <windows.h>
#else
#include <thread>
#include <chrono>
#endif

#include "server.h"
#include "sensor.h"
#include "temperature_sensor.h"
#include "humidity_sensor.h"
#include "pressure_sensor.h"
#include "sound_sensor.h"
#include "light_sensor.h"
#include "scheduler.h"
#include "data.h"

static void pause1s() {
#ifdef _WIN32
    Sleep(1000);
#else
    std::this_thread::sleep_for(std::chrono::seconds(1));
#endif
}

int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    Server srv("Serveur_Principal");
    srv.consoleWrite("Serveur demarre");
    srv.fileWrite("log_sys.txt", "Demarrage du serveur principal.");

    Sensor brut("Mesure_Brute", &srv);
    TemperatureSensor temp(&srv);
    HumiditySensor hum(&srv);
    PressureSensor pres(&srv);
    SoundSensor bruit(&srv);
    LightSensor lumiere(&srv);

    Scheduler scheduler(&srv);
    scheduler.addSensor(&brut);
    scheduler.addSensor(&temp);
    scheduler.addSensor(&hum);
    scheduler.addSensor(&pres);
    scheduler.addSensor(&bruit);
    scheduler.addSensor(&lumiere);

    std::cout << "\n" << srv << std::endl;
    std::cout << scheduler << std::endl;

    const int nbCycles = 3;
    for (int cycle = 1; cycle <= nbCycles; ++cycle) {
        std::cout << "\n----- Cycle " << cycle << "/" << nbCycles << " -----" << std::endl;
        scheduler.simulation();
        if (cycle < nbCycles) {
            pause1s();
        }
    }

    std::cout << "\n----- Derniere mesure de chaque capteur -----" << std::endl;
    std::cout << brut << std::endl;
    std::cout << temp << std::endl;
    std::cout << hum << std::endl;
    std::cout << pres << std::endl;
    std::cout << bruit << std::endl;
    std::cout << lumiere << std::endl;

    std::ofstream etat("log_etat.txt");
    etat << srv << std::endl;
    etat << scheduler << std::endl;
    etat << brut << std::endl;
    etat << temp << std::endl;
    etat << hum << std::endl;
    etat << pres << std::endl;
    etat << bruit << std::endl;
    etat << lumiere << std::endl;
    etat.close();

    Server archive(srv);
    archive.printStats();

    return 0;
}