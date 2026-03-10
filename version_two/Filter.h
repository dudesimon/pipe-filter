// Filter.h
// Abstract base class defining the filter interface
// Each filter transforms input data and returns output data

#ifndef FILTER_H
#define FILTER_H

#include <string>
#include <map>

// Base interface for text-to-text filters
class TextFilter {
public:
    virtual ~TextFilter() = default;
    virtual std::string process(const std::string& input) = 0;
};

#endif // FILTER_H
