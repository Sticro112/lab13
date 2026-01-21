#include "TunnelDiode.h"
#include "DataException.h"

TunnelDiode::TunnelDiode()
    : Diode(), negativeResistance(0) {}

TunnelDiode::TunnelDiode(std::string n, double v, double c, double nr)
    : Diode(n, v, c), negativeResistance(nr) {

    if (nr >= 0)
        throw DataException("negative resistance must be < 0");
}

void TunnelDiode::print() const {
    std::cout << name << " (Tunnel Diode): V=" << voltage << "V, I=" << current << "A, NR=" << negativeResistance << "Ω" << std::endl;
}

std::string TunnelDiode::toFileString() const {
    return "TunnelDiode," + name + "," + std::to_string(voltage) + "," + std::to_string(current) + "," + std::to_string(negativeResistance);
}