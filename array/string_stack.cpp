#include <iostream>
#include <string>
#define SIZE 100000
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
};

int main() {
    Stack stack;
    string s = "abc";
    for (int i = 0; i < s.length(); i++) {
        stack.push(s[i]);
        cout << s[i] << " ";
    }
    cout << "\nPeek: " << stack.peek() << endl;   // Outputs: c
    cout << "Pop: " << stack.pop() << endl;       // Outputs: c
    cout << "New Peek: " << stack.peek() << endl; // Outputs: b
    return 0;
}

// class Stack {
//   private:
//     int top;
//     char arr[SIZE];

//   public:
//     Stack() { top = -1; }
//     bool is_empty() { return top < 0; }
//     bool is_full() { return top == SIZE - 1; }

//     void push(char value) {
//         if (is_full()) {
//             return;
//         }
//         arr[++top] = value;
//     }

//     int pop() {
//         if (is_empty()) {
//             return 0;
//         }
//         return --top;
//     }
//     int peek() {
//         if (is_empty()) {
//             return 0;
//         }
//         return arr[top];
//     }
// };