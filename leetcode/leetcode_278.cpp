// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

#include <iostream>

class Solution {
public:
    bool isBadVersion(int n, int bad) {
        if (n == bad) {
            return true;
        }
        return false;
    }

    int firstBadVersion(int n, int bad) {
        for (int i = 1; i <= n; i++) {
            if (isBadVersion(i, bad)) {
                std::cout << "loop return: " << i << std::endl;
                return i;
            }
        }
        std::cout << "result: " << n << std::endl;
        return n;
    }
};

int main() {
    Solution solution;
    solution.firstBadVersion(5, 4);
    solution.firstBadVersion(1, 1);
    solution.firstBadVersion(2147483647, 2147483644);
    return 0;
}
