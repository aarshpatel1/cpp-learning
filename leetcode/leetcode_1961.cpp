#include <iostream>
#include <string>
#include <vector>

class Solution {
  public:
    bool isPrefixString(std::string s, std::vector<std::string> &words) {
        std::string combine_words, temp_combined_words;
        for (const auto i : words) {
            if (combine_words.length() < s.length()) {
                temp_combined_words += i;
                if (s.length() < temp_combined_words.length()) {
                    break;
                } else {
                    combine_words = temp_combined_words;
                }
            } else {
                break;
            }
        }

        std::cout << "combine_words: " << combine_words << std::endl;
        std::cout << "original string: " << s << std::endl;

        if (s.length() > combine_words.length()) {
            std::cout << "false" << std::endl;
            return false;
        }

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

    std::string s = "iloveleetcode"; // true
    std::vector<std::string> words = {"i", "love", "leetcode", "apples"};

    // std::string s = "iloveleetcode"; // false
    // std::vector<std::string> words = {"apples", "i", "love", "leetcode"};

    // std::string s = "a"; // false
    // std::vector<std::string> words = {"aa", "aaaa", "banana"};

    // std::string s = "aaa"; // false
    // std::vector<std::string> words = {"aa", "aaa", "fjaklfj"};

    solution.isPrefixString(s, words);
    return 0;
}