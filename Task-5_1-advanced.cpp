#include <iostream>
#include <string>
#include <unordered_map>
#include <map>
#include <algorithm>

int main() {
    std::string text;
    std::cout << "[IN]: ";
    std::getline(std::cin, text);

    std::unordered_map<char, int> freq;
    for (char c : text) {
        freq[c]++;
    }


    std::map<int, std::string, std::greater<int>> sorted;
    for (const auto& pair : freq) {
        sorted[pair.second] += pair.first;
    }


    std::cout << "[OUT]:\n";
    for (const auto& pair : sorted) {
        for (char c : pair.second) {
            std::cout << c << ": " << pair.first << "\n";
        }
    }

    return 0;
}