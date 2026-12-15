#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
  public:
    int longestValidParentheses(string s) {
        std::stack<char> brackets;
        std::stack<char> temp;
        std::string result, current;
        int temp_count = 0;
        int bracket_count = 0;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                temp.push(s[i]);
                current += '(';
            } else if (s[i] == ')' && !temp.empty() && temp.top() == '(') {
                temp.pop();
                current += ')';
                temp_count += 2;
                if (temp.empty()) {
                    result += current;
                    bracket_count += temp_count;
                    brackets.push('(');
                    brackets.push(')');
                    current = "";
                    temp_count = 0;
                } else if (temp_count > brackets.size()) {
                    bracket_count = temp_count;
                    brackets.push('(');
                    brackets.push(')');
                    cout << bracket_count << endl;
                } else if (temp.empty()) {
                    brackets = {};
                }
            }
        }

        cout << "current: " << current << endl;
        cout << "temp.size(): " << temp.size() << std::endl;
        cout << "brackets.size() " << brackets.size() << endl;
        cout << s << " answer: " << bracket_count << endl;
        cout << "\n======================" << endl;
        return bracket_count;
    }
};

int main() {
    Solution solution;
    // solution.longestValidParentheses("(()");
    // solution.longestValidParentheses(")()())");
    // solution.longestValidParentheses("");
    // solution.longestValidParentheses("()(()");
    // solution.longestValidParentheses("()(())");
    // solution.longestValidParentheses("(()()");
    solution.longestValidParentheses("(()())");
    return 0;
}

// idea: make a function to check valid parenthesis closing. 
// add 2 pointers holding a substring and store current status in temp 
// and if anything updates move it into the result kind of mechanism