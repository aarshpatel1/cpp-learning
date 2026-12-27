#include <iostream>
#include <string>
#include <unordered_map>
#include "leetcode/modules/display.cpp"
int main() {
    std::unordered_multimap<std::string, int> scores;

    // 1. Insert duplicate keys
    scores.insert({"Alice", 90});
    scores.insert({"Bob", 85});
    scores.insert({"Alice", 95}); // Duplicate key allowed

    // 2. Find all values for a specific key
    auto range = scores.equal_range("Alice");

    std::cout << "Alice's scores:\n";
    for (auto it = range.first; it != range.second; ++it) {
        std::cout << "- " << it->second << '\n';
    }

    // 3. Count how many entries exist for a key
    std::cout << "Total entries for Alice: " << scores.count("Alice") << '\n';

    display_unordered_multimap(scores);

    return 0;
}
