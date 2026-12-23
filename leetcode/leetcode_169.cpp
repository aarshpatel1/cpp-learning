#include "modules/display.cpp"
#include <functional>
#include <iostream>
#include <unordered_map>
#include <vector>

class Solution {
public:
  int majorityElement(std::vector<int> &nums) {
    std::unordered_map<int, int> major_element;
    for (const auto i : nums) {
      major_element[i] += 1;
    }
    int max_value = INT_MIN;
    int max_value_index = 0;
    for (const auto [key, value] : major_element) {
      if (value > max_value) {
        max_value = value;
        max_value_index = key;
      }
    }
    std::cout << max_value_index << std::endl;
    return max_value_index;
  }
};

int main() {
  Solution solution;
  // std::vector<int> nums = {3, 2, 3};
  // std::vector<int> nums = {2, 2, 1, 1, 1, 2, 2};
  std::vector<int> nums = {3, 3, 4};
  solution.majorityElement(nums);

  return 0;
}