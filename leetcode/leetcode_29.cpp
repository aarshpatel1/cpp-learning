#include <cmath>
#include <iostream>

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor) {
            std::cout << "answer: " << 1 << std::endl;
            std::cout << "==================================\n";
            return 1;
        }

        if (divisor == 1) {
            std::cout << "executed divisor 1 block\n";
            std::cout << "answer: " << dividend << std::endl;
            std::cout << "==================================\n";
            return dividend;
        }

        if (divisor == -1) {
            std::cout << "executed divisor -1 block\n";
            if (dividend < 0) {
                if (dividend == INT_MIN) {
                    std::cout << "answer: " << INT_MAX << std::endl;
                    std::cout << "==================================\n";
                    return INT_MAX;
                }
                std::cout << "answer: " << -dividend << std::endl;
                std::cout << "==================================\n";
                return -dividend;
            }
            if (dividend == INT_MAX) {
                std::cout << "answer: " << INT_MIN << std::endl;
                std::cout << "==================================\n";
                return INT_MIN;
            }
        }

        int answer = 0;
        bool is_dividend_minus = dividend < 0;
        bool is_divisor_minus = divisor < 0;

        if (is_dividend_minus != is_divisor_minus) {
            if (dividend == -2147483648) {
                dividend = 2147483647;
            }
            std::cout << "new dividend: " << dividend << std::endl;
            dividend = abs(dividend);
            if (divisor == -2147483648) {
                divisor = 2147483647;
            }
            divisor = abs(divisor);
            std::cout << "new divisor: " << divisor << std::endl;
        }

        if (dividend == divisor) {
            if (is_dividend_minus == is_divisor_minus) {
                std::cout << "answer: " << 1 << std::endl;
                std::cout << "==================================\n";
                return 1;
            }
            std::cout << "executed 1/-1 handling block\n";
            std::cout << "answer: " << -1 << std::endl;
            std::cout << "==================================\n";
            return -1;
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
            std::cout << "answer: " << ~answer + 1 << std::endl;
            std::cout << "==================================\n";
            return ~answer + 1;
        }

        std::cout << "answer: " << answer << std::endl;
        std::cout << "==================================\n";
        return answer;
    }
};

int main() {
    Solution solution;
    solution.divide(10, 3); // 3
    solution.divide(7, -3); //-2
    solution.divide(-2147483648, -1); // 2147483648
    solution.divide(2147483647, 1); // 2147483647
    solution.divide(-2147483648, 1); //-2147483648
    solution.divide(1, -1); //-1
    return 0;
}

// class Solution {
//   public:
//     int divide(int dividend, int divisor) {
//         int original_divident = dividend;
//         int original_divisor = divisor;

//         if (dividend == divisor) {
//             std::cout << original_divident << "/" << original_divisor << "\tanswer: " << 1 << std::endl;
//             return 1;
//         }

//         if (divisor == 1) {
//             std::cout << original_divident << "/" << original_divisor << "\tanswer: " << dividend << std::endl;
//             return dividend;
//         }

//         if (divisor == -1) {
//             if (dividend < 0) {
//                 std::cout << "executed this block\n";
//                 dividend = ~dividend + 1;
//             }
//             std::cout << original_divident << "/" << original_divisor << "\tanswer: " << dividend << std::endl;
//             return dividend;
//         }

//         int answer = 0;
//         bool is_dividend_minus = dividend < 0;
//         bool is_divisor_minus = divisor < 0;

//         std::cout << "is_dividend_minus: " << is_dividend_minus << std::endl;
//         std::cout << "is_divisor_minus: " << is_divisor_minus << std::endl;

//         if (is_dividend_minus) {
//             if (dividend == -2147483648) {
//                 dividend = 2147483647;
//             }
//             dividend = abs(dividend);
//         }

//         if (is_divisor_minus) {
//             if (divisor == -2147483648) {
//                 divisor = 2147483647;
//             }
//             divisor = abs(divisor);
//         }

//         while (dividend >= divisor) {
//             dividend -= divisor;
//             answer++;
//         }

//         if (is_dividend_minus != is_divisor_minus) {
//             std::cout << original_divident << "/" << original_divisor << "\tanswer: " << ~answer + 1 << std::endl;
//             return ~answer + 1;
//         }
//         std::cout << original_divident << "/" << original_divisor << "\tanswer: " << answer << std::endl;
//         return answer;
//     }
// };
