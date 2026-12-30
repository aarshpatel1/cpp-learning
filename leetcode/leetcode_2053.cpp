#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include "modules/display.cpp"

class Solution {
public:
    std::string kthDistinct(std::vector<std::string> &arr, int k) {
        std::unordered_map<std::string, int> dictionary;

        for (const auto i: arr) {
            dictionary[i] += 1;
        }

        if (dictionary.size() < k) {
            std::cout << "empty string" << std::endl;
            return "";
        }

        if (dictionary.size() == arr.size()) {
            std::cout << "answer: " << arr[k-1] << std::endl;
            return arr[k-1];
        }

        for (auto it = dictionary.begin(); it != dictionary.end();) {
            if (it->second > 1) {
                it = dictionary.erase(it);
            } else {
                ++it;
            }
        }

        display_unordered_map(dictionary);


        for (const std::string i: arr) {
            std::cout << "checking i: " << i << std::endl;
            auto it = dictionary.find(i);
            if (it != dictionary.end()) {
                if (k > 1) {
                    dictionary.erase(it->first);
                    k--;
                } else {
                    std::cout << "loop answer: " << i << std::endl;
                    return i;
                }
            }
        }

        std::cout << "answer: " << arr[0] << std::endl;
        return arr[0];
    }
};

int main() {
    Solution solution;

    // std::vector<std::string> arr = {"d", "b", "c", "b", "c", "a"};
    // int k = 2;

    // std::vector<std::string> arr = {"aaa", "aa", "a"};
    // int k = 1;

    // std::vector<std::string> arr = {"a", "b", "a"};
    // int k = 3;

    std::vector<std::string> arr = {"ki", "ci", "vs", "sjoxb"};
    int k = 2;

    solution.kthDistinct(arr, k);
    return 0;
}
