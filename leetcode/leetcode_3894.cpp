#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
  string trafficSignal(int timer) {
    if (timer == 0) {
      cout << "Green" << endl;
      return "Green";
    } else if (timer == 30) {
      cout << "Orange" << endl;
      return "Orange";
    } else if (timer > 30 && timer <= 90) {
      cout << "Red" << endl;
      return "Red";
    } else {
      cout << "Invalid" << endl;
      return "Invalid";
    }
  }
};

int main() {
  Solution solution;
  solution.trafficSignal(0);
  solution.trafficSignal(30);
  solution.trafficSignal(60);
  solution.trafficSignal(5);
  return 0;
}