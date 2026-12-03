#include "data.h"

Data::Data() : value(0.0), timestamp("") {}

Data::Data(double value, const std::string& timestamp) 
    : value(value), timestamp(timestamp) {}

Data::Data(const Data& other) 
    : value(other.value), timestamp(other.timestamp) {}

Data& Data::operator=(const Data& other) {
    if (this != &other) {
        value = other.value;
        timestamp = other.timestamp;
    }
    return *this;
}

Data::~Data() {}

double Data::getValue() const { return value; }
std::string Data::getTimestamp() const { return timestamp; }

std::ostream& operator<<(std::ostream& os, const Data& d) {
    os << d.value << " (" << d.timestamp << ")";
    return os;
}