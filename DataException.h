#ifndef DATAEXCEPTION_H
#define DATAEXCEPTION_H

#include <exception>
#include <string>

class DataException : public std::exception {
    std::string message;

public:
    DataException(const std::string& msg) : message(msg) {}

    const char* what() const noexcept override {
        return message.c_str();
    }
};

#endif
