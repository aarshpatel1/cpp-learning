#include <iostream>
#include <string>
#define SIZE 100000
using namespace std;

class Stack {
  private:
    int top;
    int arr[SIZE];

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

    int peek() {
        if (isEmpty()) {
            return -1;
        }
        return arr[top];
    }

    int pop() {
        if (isEmpty()) {
            return -1;
        }
        return arr[top--];
    }

    void push(int value) {
        if (isOverflow()) {
            return;
        }
        arr[++top] = value;
    }
};

class Solution {
  public:
    int minimumBuckets(string hamsters) {
        int left = -1;
        int right = 0;
        int count = 0;
        for (int i = 0; i < hamsters.length(); i++) {
            if (right < hamsters.length() - 1) {
                right = i + 1;
            }
            if (hamsters[i] == '.') {
                if (left < 0) {
                    if (hamsters[right] = 'H') {
                        count++;
                    }
                } else if (hamsters[left] == 'H' && hamsters[right] == '.' || hamsters[right] == 'H' && hamsters[left] == '.') {
                    count++;
                }
            }
            if (i > 0) {
                left++;
            }

            cout << "index: " << i << " left: " << left << " right: " << right << endl;
        }
        return count;
    }
};

int main() {
    Solution solution;
    cout << solution.minimumBuckets("H..H") << endl;
    // cout << solution.minimumBuckets(".H.H.") << endl;
    // cout << solution.minimumBuckets(".HHH.") << endl;
    return 0;
}