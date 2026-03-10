// InputFilter.h
// PUMP: Reads raw text from a file (no input pipe, produces output pipe)

#ifndef INPUT_FILTER_H
#define INPUT_FILTER_H

#include <string>

class InputFilter {
public:
    // Reads from filename and returns the text content
    std::string process(const std::string& filename);
};

#endif // INPUT_FILTER_H
