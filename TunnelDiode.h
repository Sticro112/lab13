#ifndef TUNNELDIODE_H
#define TUNNELDIODE_H

#include "Diode.h"

class TunnelDiode : public Diode {
    double negativeResistance;

public:
    TunnelDiode();
    TunnelDiode(std::string n, double v, double c, double nr);

    void print() const override;
    std::string toFileString() const override;
};

#endif