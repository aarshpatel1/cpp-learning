#include <cmath>
#include <iostream>
#include <vector>

class Solution {
public:
  int maxArea(std::vector<int> &height) {
    int max_area = 0;
    int current_area = 0;
    for (int i = 0, j = height.size() - 1; i < height.size(); i++) {
      std::cout << "current_area = std::min(" << height[i] << ", " << height[j] << ") * (" << j << " - " << i << ");" << std::endl;
      current_area = std::min(height[i], height[j]) * (j - i);
      std::cout << current_area << std::endl;
      if (current_area > max_area) {
        max_area = current_area;
      }
    }
    if (max_area < current_area) {
      std::cout << "current area: " << current_area << std::endl;
      return current_area;
    }
    std::cout << "max_area: " << max_area << std::endl;
    return max_area;
  }
};

int main() {
  Solution solution;
  std::vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
  // std::vector<int> height = {1, 1};
  // std::vector<int> height = {0, 2};
  // std::vector<int> height = {8, 7, 2, 1};
  solution.maxArea(height);
  return 0;
}

/*
 * if count area between current and previous number
 * the smallest number should be taken as height
 * distance is element between both number and inclusive last element
 * compare with max area and update current area accordingly
 */