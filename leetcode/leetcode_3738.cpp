#include <iostream>
#include <vector>

class Solution {
  public:
    int longestSubarray(std::vector<int> &nums) {
        int count = 1, result = 1;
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
                    result = count;
                    count = 0;
                    changed_number = false;
                }
            }
            std::cout << count << std::endl;
        }
        if (result < count) {
            std::cout << "count is answer: " << count << std::endl;
            return count;
        }
        std::cout << "result is answer: " << result << std::endl;
        return count;
    }
};

int main() {
    Solution solution;
    // std::vector<int> nums = {1, 2, 3, 1, 2};    // 4
    // std::vector<int> nums = {2, 2, 2, 2, 2};    // 5
    // std::vector<int> nums = {4, 0, 5};          // 3
    // std::vector<int> nums = {3, -4, -2}; // 3
    std::vector<int> nums = {3, -4, -2}; // 3
    solution.longestSubarray(nums);
    return 0;
}