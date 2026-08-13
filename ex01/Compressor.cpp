#include "Compressor.hpp"
#include <iostream>

// Compressor shrinks the text that serializer return

std::string Compressor::compress(const std::string& text) {

    std::string packed;

    bool inNumber = false;  // checker for reading number

    // example text : level=3;hp=27
    for (char c : text) {
        if (c == '=' ) {
            inNumber = true;   // the text after = is number
            continue; 
        }
        if (c == ';') {   // the text after ; is hp
            packed += c; 
            inNumber = false; 
            continue; 
        }
        if (inNumber) {
            packed += c;
        }
    }

    std::cout << "compress  -> " << packed << " (" << text.size() << " -> " << packed.size() << " bytes)\n";
    
    return packed;
}