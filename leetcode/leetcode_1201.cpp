#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    long long int gcd(long long int num1, long long int num2) {
        num1 = abs(num1);
        num2 = abs(num2);
        while (num2 != 0) {
            long long int r = num1 % num2;
            num1 = num2;
            num2 = r;
        }
        return num1;
    }
    long long int lcm(long long int num1, long long int num2) {
        num1 = abs(num1);
        num2 = abs(num2);
        return num1 / gcd(num1, num2) * num2;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long int n_lcm = lcm(a, b);
        n_lcm = lcm(n_lcm, c);
        // cout << "lcm: " << n_lcm << endl;

        long long int n_unique_elements = n_lcm / a + n_lcm / b + n_lcm / c -
                                n_lcm / lcm(a, b) - n_lcm / lcm(b, c) -
                                n_lcm / lcm(c, a) + 1;
        // cout << "number of unique elements: " << n_unique_elements << endl;

        long long int q = (n - 1) / n_unique_elements;
        // cout << "q: " << q << endl;

        long long int r = (n - 1) % n_unique_elements;
        // cout << "r: " << r << endl;

        vector<long long int> base_cycle = {};
        long long int minimum = min(a, min(b, c));
        long long int count = 0;
        for (long long int i = minimum; count < n_unique_elements; i++) {
            if (i % a == 0 && i % b == 0 && i % c == 0) {
                base_cycle.push_back(i);
                count++;
            } else if ((i % a == 0 && i % b == 0) ||
                       (i % c == 0 && i % a == 0) ||
                       (i % b == 0 && i % c == 0)) {
                base_cycle.push_back(i);
                count++;
            } else if (i % a == 0 || i % b == 0 || i % c == 0) {
                base_cycle.push_back(i);
                count++;
            }
        }
        // for (auto i : base_cycle) {
        //     cout << i << " ";
        // }
        long long int Bn = base_cycle[r];
        long long int Tn = (n_lcm * q) + Bn;
        return Tn;
    }
};

int main() {
    Solution solution;
    // cout << solution.nthUglyNumber(3, 2, 3, 5) << endl; // 4
    // cout << solution.nthUglyNumber(4, 2, 3, 4) << endl; // 6
    // cout << solution.nthUglyNumber(5, 2, 11, 13) << endl; // 10
    cout << solution.nthUglyNumber(1000000000, 2, 217983653, 336916467)
         << endl; // 1999999984
    return 0;
}