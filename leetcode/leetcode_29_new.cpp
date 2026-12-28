#include <iostream>

class Solution {
  public:
    int divide(int dividend, int divisor) {
        int original_dividend = dividend;
        int original_divisor = divisor;

        if (dividend == divisor) {
            std::cout << "direct return 1 block executed" << std::endl;
            std::cout << original_dividend << " / " << original_divisor << "\tresult: " << 1 << std::endl;
            return 1;
        }

        if (divisor == 1) {
            std::cout << original_dividend << " / " << original_divisor << "\tresult: " << dividend << std::endl;
            return dividend;
        }

        if (divisor == -1) {
            if (dividend == INT_MIN) {
                std::cout << original_dividend << " / " << original_divisor << "\tresult: " << INT_MAX << std::endl;
                return INT_MAX;
            }

            std::cout << original_dividend << " / " << original_divisor << "\tresult: " << (~dividend + 1) << std::endl;
            return (~dividend + 1);
        }

        int count = 0;
        if ((dividend < 0 && divisor > 0)) {
            std::cout << "dividend is negative" << std::endl;
            count++;
            while (dividend <= 0) {
                dividend += divisor;
                count--;
            }
        } else if (dividend > 0 && divisor < 0) {
            std::cout << "divisor is negative" << std::endl;
            count++;
            while (dividend >= 0) {
                dividend += divisor;
                count--;
            }
        } else if (dividend < 0 && divisor < 0) {
            std::cout << "both are negative"<< std::endl;
            while (dividend < divisor) {
                dividend -= divisor;
                count++;
            }
        } else {
            while (dividend > divisor) {
                dividend -= divisor;
                count++;
            }
        }

        std::cout << original_dividend << " / " << original_divisor << "\tfinal result: " << count << std::endl;
        return count;
    }
};

int main() {
    Solution solution;
    // solution.divide(10, 3);           // 3
    solution.divide(7, -3); //-2
    // solution.divide(-2147483648, -1); // 2147483647
    // solution.divide(2147483647, 1);   // 2147483647
    // solution.divide(-2147483648, 1);  //-2147483648
    // solution.divide(1, -1);           //-1
    solution.divide(-2147483648, 2);  //-1073741824
    // solution.divide(2147483647, -2147483648); // 0
    solution.divide(-2147483648, 122481295);  //-17
    solution.divide(10, -10);  //-1
    solution.divide(-2147483648, -3); // 715827882
    return 0;
}
