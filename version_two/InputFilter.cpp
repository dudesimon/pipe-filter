// InputFilter.cpp
// PUMP: Reads raw text from a file

#include "InputFilter.h"
#include <fstream>
#include <iostream>

std::string InputFilter::process(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error: Could not open " << filename << std::endl;
        return "";
    }
    
    std::string result;
    std::string line;
    while (std::getline(file, line)) {
        result += line + " ";
    }
    return result;
}
