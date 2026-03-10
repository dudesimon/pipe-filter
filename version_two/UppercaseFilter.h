// UppercaseFilter.h
// FILTER: Converts all characters to uppercase

#ifndef UPPERCASE_FILTER_H
#define UPPERCASE_FILTER_H

#include "Filter.h"

class UppercaseFilter : public TextFilter {
public:
    // Input pipe: mixed-case text
    // Output pipe: uppercase text
    std::string process(const std::string& input) override;
};

#endif // UPPERCASE_FILTER_H
