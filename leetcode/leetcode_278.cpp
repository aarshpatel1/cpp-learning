// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

#include <algorithm>
#include <iostream>
class Solution {
  public:
    bool isBadVersion(int n, int bad) {
        if (n == bad) {
            return true;
        }
        return false;
    }

    int binarySearch(int n, int bad) {
        int low = 0;
        int high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid, bad)) {
                std::cout << "loop answer: ";
                return mid;
            }

            if (mid <= n) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        std::cout << "final answer: ";
        return high - (low - high + 1);
    }

    int firstBadVersion(int n, int bad) {
        if (n == 1) {
            std::cout << "direct return: 1" << std::endl;
            return 1;
        }

        int result = binarySearch(n, bad);
        std::cout << result << std::endl;
        return result;
    }
};

int main() {
    Solution solution;
    solution.firstBadVersion(5, 4);
    solution.firstBadVersion(1, 1);
    solution.firstBadVersion(2147483647, 2147483644);
    solution.firstBadVersion(3, 1);
    return 0;
}
