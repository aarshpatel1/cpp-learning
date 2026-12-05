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
        for (char i : s) {
            if (stack.isEmpty()) {
                stack.push(i);
            } else {
                // cout << stack.peek() << endl;
                if (i == 'a' && stack.peek() == 'z' ||
                    i == 'z' && stack.peek() == 'a') {
                    stack.pop();
                } else if (i + 1 == stack.peek() || i - 1 == stack.peek()) {
                    stack.pop();
                } else {
                    stack.push(i);
                }
            }
        }
        cout << "answer: ";
        return stack.result();
    }
};

int main() {
    Solution solution;
    cout << solution.resultingString("abc") << endl;
    cout << solution.resultingString("adcb") << endl;
    cout << solution.resultingString("zadb") << endl;
    cout << solution.resultingString("bcda") << endl;
    return 0;
}