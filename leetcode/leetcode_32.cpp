#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
  public:
    int longestValidParentheses(string s) {
        int count = 0;
        stack<char> parenthesis;
        for (char i : s) {
            if (i == '(') {
                parenthesis.push(i);
            }
            if (i == ')') {
                if (parenthesis.empty()) {
                    parenthesis.push(i);
                } else if (parenthesis.top() == '(') {
                    parenthesis.pop();
                    count += 2;
                }
            }
        }
        cout << "count: " << count;
        return count;
    }
};

int main() {
    Solution solution;
    // solution.longestValidParentheses("(()"); // 2
    // solution.longestValidParentheses(")()())"); // 4
    // solution.longestValidParentheses(""); // 0
    solution.longestValidParentheses("()(()"); // 2
    return 0;
}