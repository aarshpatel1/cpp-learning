#include "modules/display.cpp"
#include <iostream>
#include <string>
#include <unordered_map>

class Solution {
public:
    std::string addRoman(int count, char c) {
        std::string temp = "";
        for (int i = 0; i < count; i++) {
            temp += c;
        }
        return temp;
    }

    std::string intToRoman(int num) {
        int digits = 1;
        int temp = num;
        std::unordered_multimap<int, int> division;
        while (temp > 0) {
            division.insert({temp % 10, digits});
            digits *= 10;
            temp /= 10;
        }
        display_unordered_multimap(division);
        std::string answer = "";
        for (const auto [first, second]: division) {
            if (second >= 1000) {
                answer += addRoman(first, 'M');
            } else if (second >= 100) {
                int new_first = first;
                if (new_first == 9) {
                    answer += "CM";
                } else if (new_first == 4) {
                    answer += "XD";
                } else if (new_first >= 5) {
                    answer += 'D';
                    new_first -= 5;
                    answer += addRoman(new_first, 'C');
                } else {
                    answer += addRoman(new_first, 'C');
                }
            } else if (second >= 10) {
                int new_first = first;
                if (new_first == 9) {
                    answer += "XC";
                } else if (new_first == 4) {
                    answer += "XL";
                } else if (new_first >= 5) {
                    answer += 'L';
                    new_first -= 5;
                    answer += addRoman(new_first, 'X');
                } else {
                    answer += addRoman(new_first, 'X');
                }
            } else if (second >= 1) {
                int new_first = first;
                if (new_first == 9) {
                    answer += "IX";
                } else if (new_first == 4) {
                    answer += "IV";
                } else if (new_first >= 5) {
                    answer += 'V';
                    new_first -= 5;
                    answer += addRoman(new_first, 'I');
                } else {
                    answer += addRoman(new_first, 'I');
                }
            }
        }
        std::cout << "answer: " << answer << std::endl;
        return answer;
    }
};

int main() {
    Solution solution;
    // solution.intToRoman(3749);
    // solution.intToRoman(58);
    // solution.intToRoman(1994);
    solution.intToRoman(121);
    return 0;
}
