#include "modules/display.cpp"
#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
  vector<int> toggleLightBulbs(vector<int> &bulbs) {
    unordered_map<int, int> b;
    for (const int i : bulbs) {
      b[i] += 1;
    }
    vector<int> on_bulbs;
    for (const auto [key, value] : b) {
      if (value % 2 != 0) {
        on_bulbs.push_back(key);
      }
    }
    sort(on_bulbs.begin(), on_bulbs.end());
    display_vector(on_bulbs);
    return on_bulbs;
  }
};

int main() {
  Solution solution;
  vector<int> bulbs = {10, 30, 20, 10};
  // vector<int> bulbs = {100,100};
  solution.toggleLightBulbs(bulbs);
  return 0;
}