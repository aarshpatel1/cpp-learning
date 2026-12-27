#include "modules/display.cpp"
#include <iostream>
#include <string>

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
        std::vector<std::pair<int, int>> division;
        while (temp > 0) {
            division.push_back({temp % 10, digits});
            digits *= 10;
            temp /= 10;
        }
        display_vector_pair(division);
        std::string answer = "";
        for (int i =division.size()-1; i>=0; i--) {
            if (division[i].second >= 1000) {
                answer += addRoman(division[i].first, 'M');
            } else if (division[i].second >= 100) {
                int new_first = division[i].first;
                if (new_first == 9) {
                    answer += "CM";
                } else if (new_first == 4) {
                    answer += "CD";
                } else if (new_first >= 5) {
                    answer += 'D';
                    new_first -= 5;
                    answer += addRoman(new_first, 'C');
                } else {
                    answer += addRoman(new_first, 'C');
                }
            } else if (division[i].second >= 10) {
                int new_first = division[i].first;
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
            } else if (division[i].second >= 1) {
                int new_first = division[i].first;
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
    // solution.intToRoman(3749); // MMMDCCXLIX
    // solution.intToRoman(58); // LVIII
    // solution.intToRoman(1994); // MCMXCIV
    solution.intToRoman(121); // CXXI
    return 0;
}
