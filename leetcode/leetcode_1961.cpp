#include <iostream>
#include <string>
#include <vector>

class Solution {
  public:
    bool isPrefixString(std::string s, std::vector<std::string> &words) {
        if (s.length() < words[0].length()) {
            std::cout << "false" << std::endl;
            return false;
        }
        std::string combine_words;
        for (const auto i : words) {
            combine_words += i;
        }
        std::cout << "combine_words: " << combine_words << std::endl;
        int count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == combine_words[i]) {
                count++;
            } else {
                break;
            }
        }
        std::cout << "count: " << count << std::endl;
        if (count == s.length()) {
            std::cout << "true" << std::endl;
            return true;
        }
        std::cout << "false" << std::endl;
        return false;
    }
};

int main() {
    Solution solution;

    // std::string s = "iloveleetcode"; // true
    // std::vector<std::string> words = {"i", "love", "leetcode", "apples"};

    // std::string s = "iloveleetcode"; // false
    // std::vector<std::string> words = {"apples", "i", "love", "leetcode"};

    // std::string s = "a"; // false
    // std::vector<std::string> words = {"aa", "aaaa", "banana"};

    std::string s = "aaa"; // false
    std::vector<std::string> words = {"aa", "aaa", "fjaklfj"};

    solution.isPrefixString(s, words);
    return 0;
}