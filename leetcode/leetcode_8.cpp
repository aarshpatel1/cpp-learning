#include <algorithm>
#include <iostream>
#include <limits>
#include <string>
using namespace std;

class Solution {
  public:
    // int clampToInt(long long val) {
    //     constexpr long long minInt = numeric_limits<int>::min();
    //     constexpr long long maxInt = numeric_limits<int>::max();
    //     return static_cast<int>(clamp(val, minInt, maxInt));
    // }
    bool willMulOverflow(int a, int b = 10) {
        if (a == 0 || b == 0)
            return false;
        if (a > 0 && b > 0 && a > INT_MAX / b)
            return true;
        if (a < 0 && b < 0 && a < INT_MAX / b)
            return true;
        if (a > 0 && b < 0 && b < INT_MIN / a)
            return true;
        if (a < 0 && b > 0 && a < INT_MIN / b)
            return true;
        return false;
    }

    int myAtoi(string s) {
        string temp = "";
        bool string_start = false, is_negative = false;
        for (char i : s) {
            if (i == ' ') {
                if (!temp.empty() || string_start) {
                    break;
                }
                // if (string_start) {
                //     break;
                // }

            } else if (i == '-' && string_start == false) {
                string_start = true;
                is_negative = true;
            } else if (i == '+' && string_start == false) {
                string_start = true;
                continue;
            } else if (i == '0' || i == '1' || i == '2' || i == '3' ||
                       i == '4' || i == '5' || i == '6' || i == '7' ||
                       i == '8' || i == '9') {
                string_start = true;
                temp += i;
            } else {
                break;
            }
        }
        // cout << temp << endl;
        long long int answer = 0;
        for (char i : temp) {
            if (willMulOverflow(answer, 10)) {
                if (is_negative)
                    // answer = -2147483648;
                    return -2147483648;
                else
                    // answer = 2147483647;
                    return 2147483647;
            } else {
                answer *= 10;
                answer += i - 48;
            }
        }

        if (is_negative) {
            answer *= -1;
        }
        if (answer > 2147483647) {
            answer = 2147483647;
        } else if (answer < -2147483648) {
            answer = -2147483648;
        }
        return answer;
    }
};

int main() {
    // string s;
    // cin >> s;
    // Solution solution;
    // cout << solution.myAtoi(s);

    // string s = "43";
    // string s = " -042";
    // string s = "1337c0d3";
    // string s = "0-1";
    Solution solution;
    cout << solution.myAtoi("43") << endl;
    cout << solution.myAtoi(" -042") << endl;
    cout << solution.myAtoi("1337c0d3") << endl;
    cout << solution.myAtoi("0-1") << endl;
    cout << solution.myAtoi("-91283472332") << endl;
    cout << solution.myAtoi("+1") << endl;
    cout << solution.myAtoi("+-12") << endl;
    cout << solution.myAtoi("-+12") << endl;
    cout << solution.myAtoi("21474836460") << endl;
    cout << solution.myAtoi("   +0 123") << endl;
    cout << solution.myAtoi("2147483648") << endl;
    cout << solution.myAtoi("  +  413") << endl;

    return 0;
}
