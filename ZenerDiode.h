#ifndef ZENERDIODE_H
#define ZENERDIODE_H

#include "Diode.h"

class ZenerDiode : public Diode {
    double stabilizationVoltage;

public:
    ZenerDiode();
    ZenerDiode(std::string n, double v, double c, double sv);

    void print() const override;
    std::string toFileString() const override;
};

#endif