#include "Checksum.hpp"
#include <iostream>
#include <iomanip>

// Checksum computes a byte sum
// example input = 3;27 return by compressor

unsigned Checksum::of(const std::string& packed) {

    unsigned sum = 0;

    // sum using ASCII
    for (unsigned char c : packed) {
        sum += c;
    }

    // print the sum in hexadecimal and uppercase
    std::cout << "checksum  -> 0x" << std::hex << std::uppercase << sum << '\n';
    return sum;
}