// Day of the year
#include "modules/display.cpp"
#include <array>
#include <iostream>
#include <string>

class Solution {
public:
    bool check_leap_year(int year) {
        if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
            std::cout << year << " is leap year" << std::endl;
            return true;
        }
        std::cout << year << " is NOT leap year" << std::endl;
        return false;
    }

    int dayOfYear(std::string date) {
        int yyyy = 0;
        int mm = 0;
        int dd = 0;
        int count = 10000000;
        int pointer = 0;
        for (const char i: date) {
            if (i != '-') {
                if (pointer < 4) {
                    yyyy += (i - 48) * count;
                } else if (pointer < 6) {
                    mm += (i - 48) * count;
                } else if (pointer < 8) {
                    dd += (i - 48) * count;
                }
                pointer++;
                count /= 10;
            }
        }
        yyyy /= 10000;
        mm /= 100;
        std::cout << yyyy << std::endl;
        std::cout << mm << std::endl;
        std::cout << dd << std::endl;
        std::array<int, 12> days_of_months_in_year = {
            31, check_leap_year(yyyy) ? 29 : 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31
        };
        for (const auto i: days_of_months_in_year) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
        int total_days = 0;
        for (int i = 0; i < mm - 1; i++) {
            total_days += days_of_months_in_year[i];
        }
        total_days += dd;
        std::cout << "total days: " << total_days << std::endl;
        return total_days;
    }
};

int main() {
    Solution solution;
    std::string date = "2019-01-09";
    // std::string date = "2019-02-10";
    solution.dayOfYear(date);
    return 0;
}

// bool check_leap_year(int year) {
//     if (year % 4 == 0) {
//         if (year % 100 == 0) {
//             if (year % 400 == 0) {
//                 std::cout << "leap year" << std::endl;
//                 return true;
//             }
//             std::cout << "Not leap year" << std::endl;
//             return false;
//         }
//         std::cout << "leap year" << std::endl;
//         return true;
//     }
//     std::cout << "Not leap year" << std::endl;
//     return false;
// }
