#include <iostream>
#include <vector>
#include <fstream>
#include "ZenerDiode.h"
#include "TunnelDiode.h"
#include "FileException.h"
#include "DataException.h"

void testValidDiodes() {
    std::vector<Diode*> diodes;
    
    try {
        diodes.push_back(new ZenerDiode("Zener5V", 5.0, 0.02, 5.1));
        diodes.push_back(new TunnelDiode("TunnelD1", 0.3, 0.05, -100));
        
        
        for (auto d : diodes)
            delete d;
    }
    catch (const DataException& e) {
        std::cerr << "Error data: " << e.what() << '\n';
    }
}

void testNegativeVoltage() {
    try {
        auto d = new ZenerDiode("BadZener", -5.0, 0.02, 5.1);
        delete d;
    }
    catch (const DataException& e) {
        std::cerr << "exception: " << e.what() << '\n';
    }
}

void testNegativeCurrent() {
    try {
        auto d = new TunnelDiode("BadTunnel", 0.3, -0.05, -100);
        delete d;
    }
    catch (const DataException& e) {
        std::cerr << "exception: " << e.what() << '\n';
    }
}

void testPositiveNegativeResistance() {
    try {
        auto d = new TunnelDiode("BadTunnel", 0.3, 0.05, 100);
        delete d;
    }
    catch (const DataException& e) {
        std::cerr << "exception: " << e.what() << '\n';
    }
}

void testZeroStabilizationVoltage() {
    try {
        auto d = new ZenerDiode("BadZener", 5.0, 0.02, 0);
        delete d;
    }
    catch (const DataException& e) {
        std::cerr << "exception: " << e.what() << '\n';
    }
}

void testNegativeStabilizationVoltage() {
    try {
        auto d = new ZenerDiode("BadZener", 5.0, 0.02, -3.5);
        delete d;
    }
    catch (const DataException& e) {
        std::cerr << "exception: " << e.what() << '\n';
    }
}

void testFileWrite() {
    std::vector<Diode*> diodes;
    
    try {
        diodes.push_back(new ZenerDiode("Zener12V", 12.0, 0.05, 12.1));
        diodes.push_back(new TunnelDiode("TunnelD2", 0.5, 0.08, -150));
        
        std::fstream file("diodes.txt", std::ios::out);
        if (!file)
            throw FileException("Cannot open file for writing");
        
        for (auto d : diodes)
            file << d->toFileString() << std::endl;
        
        file.close();
        std::cout << "data written to diodes.txt\n";
        
        for (auto d : diodes)
            delete d;
    }
    catch (const FileException& e) {
        std::cerr << "file error: " << e.what() << '\n';
    }
    catch (const DataException& e) {
        std::cerr << "data error: " << e.what() << '\n';
    }
}

int main() {

    testValidDiodes();
    testNegativeVoltage();
    testNegativeCurrent();
    testPositiveNegativeResistance();
    testZeroStabilizationVoltage();
    testNegativeStabilizationVoltage();
    testFileWrite();
    
    return 0;
}