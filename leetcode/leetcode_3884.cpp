#include <iostream>
#include <string>
using namespace std;

class Solution {
  public:
    int firstMatchingIndex(string s) {
        for (int i = 0, j = s.length() - 1; i <= j; i++, j--) {
            if (s[i] == s[j])
                return i;
        }
        return -1;
    }
};

int main() {
    Solution solution;
    // string s;
    // cin >> s;
    // cout << solution.firstMatchingIndex(s) << endl;
    cout << solution.firstMatchingIndex("abcacbd") << endl;
    cout << solution.firstMatchingIndex("abc") << endl;
    cout << solution.firstMatchingIndex("abcdab") << endl;
    cout << solution.firstMatchingIndex("c") << endl;
    return 0;
}