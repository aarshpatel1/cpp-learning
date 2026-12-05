#include <iostream>
#include <string>
using namespace std;

class Stack {
  private:
    string s;

  public:
    bool isEmpty() { return s.empty(); }
    void push(char value) { s.push_back(value); }
    char pop() {
        if (isEmpty()) {
            return '\0';
        }
        char last_char = s.back();
        s.pop_back();
        return last_char;
    }
    char peek() {
        if (isEmpty()) {
            return '\0';
        }
        return s.back();
    }
    string result() { return s; }
};

class Solution {
  public:
    string resultingString(string s) {
        Stack stack;
        for (int i = 0; i < s.length(); i++) {
            if (stack.isEmpty()) {
                stack.push(s[i]);
            } else if (s[i] == 'a') {
                if (stack.result().back() == 'z' || stack.pop() - 1 == s[i]) {
                    stack.pop();

                } else {
                    stack.push(s[i]);
                }
            } else if (s[i] == 'z') {
                if (stack.peek() == 'a' || stack.peek() + 1 == s[i]) {
                    stack.pop();

                } else {
                    stack.push(s[i]);
                }
            } else {
                if (stack.peek() + 1 == s[i] || stack.peek() - 1 == s[i]) {
                    stack.pop();

                } else {
                    stack.push(s[i]);
                }
            }
        }
        cout << "answer: ";
        return stack.result();
    }
};

int main() {
    Solution solution;
    // cout << solution.resultingString("abc") << endl;
    // cout << solution.resultingString("adcb") << endl;
    // cout << solution.resultingString("zadb") << endl;
    cout << solution.resultingString("bcda") << endl;
    return 0;
}