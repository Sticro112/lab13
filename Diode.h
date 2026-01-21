#ifndef DIODE_H
#define DIODE_H

#include <string>
#include <iostream>

class Diode {
protected:
    std::string name;
    double voltage;
    double current;

public:
    Diode();
    Diode(const std::string& n, double v, double c);
    virtual ~Diode();

    virtual void print() const = 0;
    virtual std::string toFileString() const = 0;

    bool operator<(const Diode& other) const;
};

#endif