#include <cmath>
#include <iostream>
#include <vector>

class Solution {
public:
  int bulbSwitch(int n) {
    std::cout << int(sqrt(n)) << std::endl;
    return int(sqrt(n));
  }
};

int main() {
  Solution solution;
  solution.bulbSwitch(6);
  return 0;
}