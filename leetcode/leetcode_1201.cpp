// brute force of finding ungly number. code is working properly and giving output proper but not optimized
#include <iostream>
using namespace std;

class Solution {
  public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int min = a;
        if (b < a)
            min = b;
        if (c < a)
            min = c;
        // cout << "min: " << min << endl;
        int count = 0, last_value;
        for (int i = min;; i++) {
            if (count == n)
                break;
            else if (i % a == 0 || i % b == 0 || i % c == 0) {
                // cout << i << " ";
                count++;
                last_value = i;
            }
        }
        // cout << endl;
        return last_value;
    }
};

int main() {
    Solution solution;
    // cout << solution.nthUglyNumber(3, 2, 3, 5) << endl;
    // cout << solution.nthUglyNumber(4, 2, 3, 4) << endl;
    // cout << solution.nthUglyNumber(5, 2, 11, 13) << endl;
    // cout << solution.nthUglyNumber(1000000000, 2, 217983653, 336916467) <<
    // endl;
    return 0;
}

// find gcd of 3 numbers and set a formula of finding n number of airthemtic
// progression series AP and find the value