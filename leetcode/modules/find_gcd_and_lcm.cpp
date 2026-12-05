#include <cmath>
#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

int gcd(int num1, int num2) {
    num1 = abs(num1);
    num2 = abs(num2);
    while (num2 != 0) {
        int r = num1 % num2;
        num1 = num2;
        num2 = r;
    }
    return num1;
}

int lcm(int num1, int num2) { return abs((num1 / gcd(num1, num2)) * num2); }

void base_cycle(int n, int a, int b, int c) {
    int n_lcm = lcm(a, b);
    n_lcm = lcm(n_lcm, c);
    cout << "lcm: " << n_lcm << endl;

    int n_unique_elements = n_lcm / a + n_lcm / b + n_lcm / c -
                            n_lcm / lcm(a, b) - n_lcm / lcm(b, c) -
                            n_lcm / lcm(c, a) + 1;
    cout << "number of unique elements: " << n_unique_elements << endl;

    int q = (n - 1) / n_unique_elements;
    cout << "q: " << q << endl;

    int r = (n - 1) % n_unique_elements;
    cout << "r: " << r << endl;

    vector<int> base_cycle = {};
    int minimum = min(a, min(b, c));
    int count = 0;
    for (int i = minimum; count < n_unique_elements; i++) {
        if (i % a == 0 && i % b == 0 && i % c == 0) {
            base_cycle.push_back(i);
            count++;
        } else if ((i % a == 0 && i % b == 0) || (i % c == 0 && i % a == 0) ||
                   (i % b == 0 && i % c == 0)) {
            base_cycle.push_back(i);
            count++;
        } else if (i % a == 0 || i % b == 0 || i % c == 0) {
            base_cycle.push_back(i);
            count++;
        }
    }
    for (auto i : base_cycle) {
        cout << i << " ";
    }
}

// Note: below one it is risky becuase a*b may cause overflow
// int lcm(int num1, int num2) { return (num1 * num2) / gcd(num1, num2); }

int main() {
    base_cycle(50, 2, 3, 5);
    // cout << gcd(-15, 25) << endl;
    // cout << gcd(25, 5) << endl;
    // cout << gcd(0, 25) << endl;
    // cout << gcd(25, 9) << endl;
    // cout << gcd(-9, 0) << endl;
    // cout << gcd(48, 18) << endl;
    // cout << gcd(2, 6) << endl;
    // cout << gcd(17, 23) << endl;
    // cout << gcd(39, 19) << endl;
    // cout << gcd(9, 0) << endl;
    // cout << gcd(0, 0) << endl;
    // cout << lcm(-15, 25) << endl;
    // cout << lcm(25, 5) << endl;
    // cout << lcm(0, 25) << endl;
    // cout << lcm(25, 9) << endl;
    // cout << lcm(-9, 0) << endl;
    // cout << lcm(48, 18) << endl;
    // cout << lcm(2, 6) << endl;
    // cout << lcm(17, 23) << endl;
    // cout << lcm(39, 19) << endl;
    // cout << lcm(9, 0) << endl;
    // cout << lcm(0, 0) << endl;
    return 0;
}
