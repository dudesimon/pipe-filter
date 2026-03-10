// Monolithic Text Processor
// Demonstrates a monolithic architecture where all processing steps
// occur sequentially in a single program.

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <algorithm>
#include <cctype>
#include <sstream>

int main() {
    // Step 1: Read text input from file
    std::ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open input.txt" << std::endl;
        return 1;
    }
    
    std::string text;
    std::string line;
    while (std::getline(inputFile, line)) {
        text += line + " ";
    }
    inputFile.close();

    // Step 2: Remove punctuation from the text
    std::string cleanedText;
    for (char c : text) {
        if (!std::ispunct(static_cast<unsigned char>(c))) {
            cleanedText += c;
        }
    }

    // Step 3: Convert all characters to uppercase
    std::transform(cleanedText.begin(), cleanedText.end(), cleanedText.begin(),
                   [](unsigned char c) { return std::toupper(c); });

    // Step 4: Count word occurrences
    std::map<std::string, int> wordCount;
    std::istringstream stream(cleanedText);
    std::string word;
    while (stream >> word) {
        wordCount[word]++;
    }

    // Step 5: Print results to console
    for (const auto& pair : wordCount) {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }

    return 0;
}
