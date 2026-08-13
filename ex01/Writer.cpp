#include "Writer.hpp"
#include <iostream>
#include <fstream>

// Writer writes the bytes return to a file 

void Writer::write(const std::string& path, const std::string& packed, unsigned sum) {

    std::ofstream file(path);   // opens (or creates) a file at this path, ready to write
    file << packed;   // write the string into the file
                      // (file automatically closes when it goes out of scope)
    
    (void)sum;   // prevents an unused-parameter warning

    std::cout << "write     -> " << path << " (" << packed.size() << " bytes)\n";
}