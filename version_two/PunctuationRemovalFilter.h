// PunctuationRemovalFilter.h
// FILTER: Removes all punctuation characters from text

#ifndef PUNCTUATION_REMOVAL_FILTER_H
#define PUNCTUATION_REMOVAL_FILTER_H

#include "Filter.h"

class PunctuationRemovalFilter : public TextFilter {
public:
    // Input pipe: text with punctuation
    // Output pipe: text without punctuation
    std::string process(const std::string& input) override;
};

#endif // PUNCTUATION_REMOVAL_FILTER_H
