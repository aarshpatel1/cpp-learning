#include <iostream>
#include <string>

class Solution {
public:
    bool isInt(char i) {
        if (i >= 48 && i <= 57) {
            return true;
        }
        return false;
    }

    int secondHighest(std::string s) {
        int max = -1;
        int second_max = -1;
        for (const char j: s) {
            if (isInt(j)) {
                if (j - 48 > max) {
                    second_max = max;
                    max = j - 48;
                } else if (j - 48 > second_max && j - 48 < max) {
                    second_max = j - 48;
                }
            }
        }
        std::cout << "second max: " << second_max << std::endl;
        return second_max;
    }
};

int main() {
    Solution solution;

    solution.secondHighest("dfa12321afd");
    solution.secondHighest("abc1111");

    return 0;
}
