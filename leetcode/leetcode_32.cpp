#include <iostream>
#include <stack>
#include <string>
class Solution {
  public:
    int longestValidParentheses(std::string s) {
        std::stack<int> brackets;
        int current_count = 0, max_count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                brackets.push(s[i]);
            } else if (s[i] == ')' && !brackets.empty() && brackets.top() == '(') {
                brackets.pop();
                std::cout << "popped pair ()" << std::endl;
                current_count += 2;
            } else {
                if (max_count < current_count) {
                    max_count = current_count;
                }
                current_count = 0;
            }
        }

        std::cout << max_count << std::endl;
        return max_count;
    }
};

int main() {
    Solution solution;
    // solution.longestValidParentheses("(()");
    // solution.longestValidParentheses(")()())");
    // solution.longestValidParentheses("");
    solution.longestValidParentheses("()(()");
    return 0;
}