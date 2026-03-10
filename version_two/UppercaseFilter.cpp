// UppercaseFilter.cpp
// FILTER: Converts all characters to uppercase

#include "UppercaseFilter.h"
#include <algorithm>
#include <cctype>

std::string UppercaseFilter::process(const std::string& input) {
    std::string output = input;
    std::transform(output.begin(), output.end(), output.begin(),
                   [](unsigned char c) { return std::toupper(c); });
    return output;
}
