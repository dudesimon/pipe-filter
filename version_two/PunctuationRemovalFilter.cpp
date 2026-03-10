// PunctuationRemovalFilter.cpp
// FILTER: Removes all punctuation characters from text

#include "PunctuationRemovalFilter.h"
#include <cctype>

std::string PunctuationRemovalFilter::process(const std::string& input) {
    std::string output;
    for (char c : input) {
        if (!std::ispunct(static_cast<unsigned char>(c))) {
            output += c;
        }
    }
    return output;
}
