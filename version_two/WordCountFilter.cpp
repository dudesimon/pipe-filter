// WordCountFilter.cpp
// FILTER: Counts occurrences of each word

#include "WordCountFilter.h"
#include <sstream>

std::map<std::string, int> WordCountFilter::process(const std::string& input) {
    std::map<std::string, int> wordCounts;
    std::istringstream stream(input);
    std::string word;
    while (stream >> word) {
        wordCounts[word]++;
    }
    return wordCounts;
}
