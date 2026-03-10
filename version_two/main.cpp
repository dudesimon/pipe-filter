// main.cpp
// Pipe-Filter Text Processor - Multi-file Version
// Demonstrates data flowing through a pipeline of independent filters

#include "InputFilter.h"
#include "PunctuationRemovalFilter.h"
#include "UppercaseFilter.h"
#include "WordCountFilter.h"
#include "OutputFilter.h"

int main() {
    // Create filters
    InputFilter              inputFilter;
    PunctuationRemovalFilter punctuationFilter;
    UppercaseFilter          uppercaseFilter;
    WordCountFilter          wordCountFilter;
    OutputFilter             outputFilter;

    // ========================================================================
    // PIPELINE EXECUTION
    // Each filter's output becomes the next filter's input (the "pipe")
    // ========================================================================
    
    // Pipe 1: raw text from file
    auto pipe1 = inputFilter.process("input.txt");
    
    // Pipe 2: text with punctuation removed
    auto pipe2 = punctuationFilter.process(pipe1);
    
    // Pipe 3: uppercase text
    auto pipe3 = uppercaseFilter.process(pipe2);
    
    // Pipe 4: word count map
    auto pipe4 = wordCountFilter.process(pipe3);
    
    // Sink: output to console
    outputFilter.process(pipe4);

    return 0;
}
