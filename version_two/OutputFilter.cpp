// OutputFilter.cpp
// SINK: Prints final results to console

#include "OutputFilter.h"
#include <iostream>

void OutputFilter::process(const std::map<std::string, int>& input) {
    for (const auto& [word, count] : input) {
        std::cout << word << ": " << count << std::endl;
    }
}
