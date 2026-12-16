#include <iostream>
#include <vector>

class Solution {
  public:
    int longestSubarray(std::vector<int> &nums) {
        int count = 1;
        bool changed_number = false;
        for (int i = 0; i < nums.size() - 1; i++) {
            std::cout << "i: " << i << "\t count: ";
            if (nums[i] <= nums[i + 1]) {
                count++;
            } else {
                if (!changed_number) {
                    nums[i + 1] = nums[i];
                    count++;
                    changed_number = true;
                } else {
                    std::cout << "\nlooped answer: " << count << std::endl;
                    return count;
                }
            }
            std::cout << count << std::endl;
        }
        std::cout << "final answer: " << count << std::endl;
        return count;
    }
};

int main() {
    Solution solution;
    // std::vector<int> nums = {1, 2, 3, 1, 2};    // 4
    // std::vector<int> nums = {2, 2, 2, 2, 2};    // 5
    // std::vector<int> nums = {4, 0, 5};          // 3
    std::vector<int> nums = {3, -4, -2}; // 3
    solution.longestSubarray(nums);
    return 0;
}