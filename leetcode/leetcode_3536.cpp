#include <iostream>
using namespace std;

class Solution {
  public:
    int maxProduct(int n) {
        int max = INT_MIN;
        int second_max = INT_MIN;
        while (n > 0) {
            int temp = n % 10;
            if (temp > max) {
                second_max = max;
                max = temp;
            } else if (temp > second_max) {
                second_max = temp;
            }
            n /= 10;
        }
        // cout << max << " " << second_max << endl;
        cout << max * second_max << endl;
        return max * second_max;
    }
};

int main() {
    Solution solution;
    solution.maxProduct(31);
    solution.maxProduct(22);
    solution.maxProduct(124);
    return 0;
}