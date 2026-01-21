#include "ZenerDiode.h"
#include "DataException.h"

ZenerDiode::ZenerDiode()
    : Diode(), stabilizationVoltage(0) {}

ZenerDiode::ZenerDiode(std::string n, double v, double c, double sv)
    : Diode(n, v, c), stabilizationVoltage(sv) {

    if (sv <= 0)
        throw DataException("stabilization voltage must be positive");
}

void ZenerDiode::print() const {
    std::cout << name << " (Zener Diode): V=" << voltage << "V, I=" << current << "A, SV=" << stabilizationVoltage << "V" << std::endl;
}

std::string ZenerDiode::toFileString() const {
    return "ZenerDiode," + name + "," + std::to_string(voltage) + "," + std::to_string(current) + "," + std::to_string(stabilizationVoltage);
}