// WordCountFilter.h
// FILTER: Counts occurrences of each word

#ifndef WORD_COUNT_FILTER_H
#define WORD_COUNT_FILTER_H

#include <string>
#include <map>

class WordCountFilter {
public:
    // Input pipe: cleaned uppercase text
    // Output pipe: word frequency map
    std::map<std::string, int> process(const std::string& input);
};

#endif // WORD_COUNT_FILTER_H
