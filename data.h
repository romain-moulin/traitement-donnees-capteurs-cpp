#ifndef DATA_H
#define DATA_H
#include <iostream>
#include <string>

class Data {
private:
    double value;
    std::string timestamp;

public:
    Data();
    Data(double value, const std::string& timestamp);
    Data(const Data& other);
    Data& operator=(const Data& other);
    ~Data();

    double getValue() const;
    std::string getTimestamp() const;
    friend std::ostream& operator<<(std::ostream& os, const Data& d);
};

#endif