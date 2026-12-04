#include <iostream>
#include <cmath>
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

// Note: below one it is risky becuase a*b may cause overflow
// int lcm(int num1, int num2) { return (num1 * num2) / gcd(num1, num2); }

int main() {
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
