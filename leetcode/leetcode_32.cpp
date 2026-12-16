#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
  public:
    int longestValidParentheses(string s) {
        std::stack<char> result;
        std::stack<char> temp;
        int temp_count = 0;
        int result_count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                temp.push(s[i]);
            } else if (s[i] == ')' && !temp.empty() && temp.top() == '(') {
                temp.pop();
                temp_count += 2;
                if (temp.empty()) {
                    result_count = temp_count;
                } else if (temp_count > result_count) {
                    result_count = temp_count;
                    temp_count=0;
                }
            }
        }

        // cout << "current: " << current << endl;
        // cout << "temp.size(): " << temp.size() << std::endl;
        // cout << "brackets.size() " << brackets.size() << endl;
        cout << s << "\tanswer: " << result_count << endl;
        // cout << "\n======================" << endl;
        return result_count;
    }
};

int main() {
    Solution solution;
    solution.longestValidParentheses("(()");
    solution.longestValidParentheses(")()())");
    solution.longestValidParentheses("");
    solution.longestValidParentheses("()(()");
    solution.longestValidParentheses("()(())");
    solution.longestValidParentheses("(()()");
    solution.longestValidParentheses("(()())");
    return 0;
}

// idea: make a function to check valid parenthesis closing.
// add 2 pointers holding a substring and store current status in temp
// and if anything updates move it into the result kind of mechanism