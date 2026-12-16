#include <iostream>
#include <string>
#define SIZE 30000
using namespace std;

class Stack {
  private:
    int top;
    char arr[SIZE];

  public:
    Stack() {
        top = -1;
    }

    bool isEmpty() {
        return top < 0;
    }

    bool isOverflow() {
        return top == SIZE - 1;
    }

    void push(char value) {
        if (isOverflow()) {
            return;
        }
        arr[++top] = value;
    }

    char pop() {
        if (isEmpty()) {
            return '\0';
        }
        return arr[top--];
    }

    char peek() {
        if (isEmpty()) {
            return '\0';
        }
        return arr[top];
    }
};

class Solution {
  public:
    int longestValidParentheses(string s) {
        Stack stack;
        string temp = "";
        string result = "";
        for (char i : s) {
            if (i == '(') {
                stack.push(i);
            } else if (i == ')' && stack.peek() == '(') {
                stack.pop();
                temp += "()";
                if (stack.isEmpty() && result == "") {
                    result = temp;
                    temp = "";
                } else if (stack.isEmpty() && result != "") {
                    if (result.length() < temp.length()) {
                        result += temp;//
                        temp = "";
                    } else {
                        result+=temp;
                    }
                } else if (result.length() < temp.length()) {
                    result = temp;
                    temp="";
                } else {
                }
            }
        }

        if (temp.length() > result.length()) {
            cout << s << "\treturned temp: " << temp.length() << endl;
            return temp.length();
        } else {
            cout << s << "\treturned result: " << result.length() << endl;
            return result.length();
        }
    }
};

int main() {
    Solution solution;
    solution.longestValidParentheses("(()");    // 2
    solution.longestValidParentheses(")()())"); // 4
    solution.longestValidParentheses("");       // 0
    solution.longestValidParentheses("()(()");  // 2
    solution.longestValidParentheses("()(())"); // 6
    solution.longestValidParentheses("(()()");  // 4
    solution.longestValidParentheses("(()())"); // 6
    return 0;
}