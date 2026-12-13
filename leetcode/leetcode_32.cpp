#include <iostream>
#include <stack>
#include <string>
class Solution {
  public:
    int longestValidParentheses(std::string s) {
        std::stack<int> brackets;
        std::stack<int> temp;
        int temp_count = 0;
        int bracket_count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                temp.push(s[i]);
            } else if (s[i] == ')' && !temp.empty() && temp.top() == '(') {
                temp.pop();
                temp_count += 2;
                if (temp.empty()) {
                    brackets.push('(');
                    brackets.push(')');
                    temp_count = 0;
                } else if (temp.size() > brackets.size() || temp_count > brackets.size()) {
                    brackets.push('(');
                    brackets.push(')');
                } else {
                }
            }
        }

        std::cout << "temp size: " << temp.size() << std::endl;
        std::cout << "temp count: " << temp_count << std::endl;
        std::cout << "brackets size: " << brackets.size() << std::endl;
        return 0;
    }
};

int main() {
    Solution solution;
    // solution.longestValidParentheses("(()");
    // solution.longestValidParentheses(")()())");
    // solution.longestValidParentheses("");
    // solution.longestValidParentheses("()(()");
    solution.longestValidParentheses("()(())");
    return 0;
}