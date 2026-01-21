#include "Diode.h"
#include "DataException.h"

Diode::Diode() : name(""), voltage(0), current(0) {}

Diode::Diode(const std::string& n, double v, double c)
    : name(n), voltage(v), current(c) {

    if (v < 0)
        throw DataException("voltage cannot be negative");

    if (c < 0)
        throw DataException("current cannot be negative");
}

Diode::~Diode() {}

bool Diode::operator<(const Diode& other) const {
    return voltage < other.voltage;
}
