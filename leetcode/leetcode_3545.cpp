#include "modules/display.cpp"
#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>

class Solution {
  public:
    int minDeletion(std::string s, int k) {
        std::unordered_map<char, int> dictionary;

        for (const char i : s) {
            dictionary[i] += 1;
        }

        if (dictionary.size() <= k) {
            return 0;
        }

        for (int i = 0; i < k; i++) {
            if (!dictionary.empty()) {
                auto max_ = std::max_element(
                    dictionary.begin(), dictionary.end(),
                    [](const auto &a, const auto &b) {
                        return a.second < b.second;
                    });
                dictionary.erase(max_);
            }
        }

        int sum = 0;
        for (const auto [key, value] : dictionary) {
            sum += value;
        }

        return sum;
    }
};

int main() {
    Solution solution;
    solution.minDeletion("abc", 2);   // 1
    solution.minDeletion("aabb", 2);  // 0
    solution.minDeletion("yyyzz", 1); // 2
    solution.minDeletion("fgcww", 2); // 2
    return 0;
}
