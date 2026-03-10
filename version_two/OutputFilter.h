// OutputFilter.h
// SINK: Prints final results to console (consumes input pipe, no output pipe)

#ifndef OUTPUT_FILTER_H
#define OUTPUT_FILTER_H

#include <string>
#include <map>

class OutputFilter {
public:
    // Input pipe: word frequency map
    // Output: prints to console (sink)
    void process(const std::map<std::string, int>& input);
};

#endif // OUTPUT_FILTER_H
