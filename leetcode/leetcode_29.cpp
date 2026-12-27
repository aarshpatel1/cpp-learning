#include <iostream>
#include <cmath>

class Solution {
public:
    int divide(int dividend, int divisor) {
        int answer = 0;

        bool is_dividend_minus = dividend < 0;
        bool is_divisor_minus = divisor < 0;

        if (is_dividend_minus != is_divisor_minus) {
            if (dividend == -2147483648) {
                dividend = 2147483647;
            }
            dividend = abs(dividend);
            if (divisor == -2147483648) {
                divisor = 2147483647;
            }
            divisor = abs(divisor);
        }

        if (dividend == divisor) {
            if (is_dividend_minus == is_divisor_minus) {
                std::cout <<  "answer: " << 1 << std::endl;
                return 1;
            }
            std::cout <<  "answer: " << -1 << std::endl;
            return -1;
        }

        if (divisor == 1 || divisor == -1) {
            if ((is_dividend_minus && divisor == 1) || (!is_dividend_minus && divisor ==-1)) {
                std::cout <<  "answer: " << ~dividend + 1 << std::endl;
                return ~dividend + 1;
            }
            std::cout <<  "answer: " << dividend << std::endl;
            return dividend;
        }

        if (divisor < 0 || dividend < 0) {
            while (dividend < divisor) {
                dividend -= divisor;
                answer++;
            }
        } else {
            while (dividend >= divisor) {
                dividend -= divisor;
                answer++;
            }
        }

        if (is_dividend_minus != is_divisor_minus) {
            std::cout <<  "answer: " << ~answer + 1 << std::endl;
            return ~answer + 1;
        }
        std::cout <<  "answer: " << answer << std::endl;
        return answer;
    }
};

int main() {
    Solution solution;
    solution.divide(10, 3); //3
    solution.divide(7, -3); //-2
    solution.divide(-2147483648, -1); //2147483647
    solution.divide(2147483647, 1); //2147483647
    solution.divide(-2147483648, 1); //-2147483647
    return 0;
}
