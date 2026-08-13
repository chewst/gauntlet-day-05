#include "Compressor.hpp"
#include <iostream>

// Compressor shrinks the text that serializer return

std::string Compressor::compress(const std::string& text) {

    std::string packed;

    bool inNumber = false;  // checker for reading number

    // example text : level=3;hp=27
    for (char character : text) {
        if (character == '=' ) {
            inNumber = true;   // the text after = is number
            continue; 
        }
        if (character == ';') {   // the text after ; is hp
            packed += character; 
            inNumber = false; 
            continue; 
        }
        if (inNumber) {
            packed += character;
        }
    }

    std::cout << "compress  -> " << packed << " (" << text.size() << " -> " << packed.size() << " bytes)\n";
    
    return packed;
}