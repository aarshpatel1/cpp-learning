// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

#include <iostream>

class Solution {
  public:
    int firstBadVersion(int n) {
        long long low = 0;
        long long high = n;

        while (low <= high) {
            long long mid = (low + high) / 2;
            if (isBadVersion(mid)) {
                if (isBadVersion(mid - 1)) {
                    std::cout << "loop return inner: " << mid - 1 << std::endl;
                    high = mid - 1;
                    continue;
                }
                std::cout << "loop return: " << mid << std::endl;
                return mid;
            }
            if (mid < n) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        std::cout << "result: " << high - (low - high) << std::endl;
        return high - (low - high);
    }
};

int main() {
    Solution solution;
    // solution.firstBadVersion(5, 4);
    // solution.firstBadVersion(1, 1);
    // solution.firstBadVersion(2147483647, 2147483644);
    // solution.firstBadVersion(2147483647, 2147483647);
    // solution.firstBadVersion(3, 1);
    // solution.firstBadVersion(4, 1);
    // solution.firstBadVersion(2126753390, 1702766719);
    return 0;
}
