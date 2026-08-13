#pragma once
#pragma once
#include <string>

// Writer writes the bytes return to a file 

class Writer {
public:
    void write(const std::string& path, const std::string& packed, unsigned sum);
};