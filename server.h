#ifndef SERVER_H
#define SERVER_H

#include <string>
#include <vector>
#include <map>
#include <iostream>

class Server {
private:
    std::string name;
    std::map<std::string, std::vector<double>> history;

public:
    Server();
    Server(const std::string& name);
    Server(const Server& other);
    Server& operator=(const Server& other);
    ~Server();

    void consoleWrite(const std::string& message);
    void fileWrite(const std::string& filename, const std::string& message);

    void processData(const std::string& sensorType, double value);
    void printStats() const;

    friend std::ostream& operator<<(std::ostream& os, const Server& s);
};

#endif