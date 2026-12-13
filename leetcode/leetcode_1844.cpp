#include <cstdlib>
#include <iostream>
#include <string>
using namespace std;

class Solution {
  public:
    char shift(char c, int x) {
        return char(c + x);
    }
    string replaceDigits(string s) {
        for (int i = 1; i < s.length(); i += 2) {
            s[i] = shift(s[i - 1], int(s[i]) - 48);
        }
        cout << s << endl;
        return s;
    }
};

int main() {
    Solution solution;
    solution.replaceDigits("a1c1e1");
    solution.replaceDigits("a1b2c3d4e");
    return 0;
}