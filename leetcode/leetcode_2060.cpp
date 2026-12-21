#include <iostream>
#include <string>

class Solution {
  public:
    bool check_consisting_number(std::string s) {
        for (const char i : s) {
            if (int(i) < 97) {
                std::cout << s << " is consisting number" << std::endl;
                return true;
            }
        }
        std::cout << s << " is NOT consisting number" << std::endl;
        return false;
    }

    bool check_consisting_alphabets(std::string s) {
        for (const char i : s) {
            if (int(i) > 57) {
                std::cout << s << " is consisting alphabet" << std::endl;
                return true;
            }
        }
        std::cout << s << " is NOT consisting alphabet" << std::endl;
        return false;
    }

    bool possiblyEquals(std::string s1, std::string s2) {
        if (check_consisting_number("s1")) {
            if (s1[0] != s2[0] && check_consisting_alphabets(s2)) {
                std::cout << "first character of " << s1 << " and " << s2 << " is not matching" << std::endl;
                std::cout << s1 << " " << s2 << "\t result: false" << std::endl;
                return false;
            }
        }
        std::cout << s1 << " " << s2 << "\t result: true" << std::endl;
        std::cout << "===========================" << std::endl;
        return true;
    }
};

int main() {
    Solution solution;
    solution.possiblyEquals("internationalization", "i18n");
    solution.possiblyEquals("l123e", "44");
    solution.possiblyEquals("a5b", "c5b");
    solution.possiblyEquals("112s", "g841");
    solution.possiblyEquals("ab", "a2");
    return 0;
}