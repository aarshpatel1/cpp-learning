#include "./modules/display.cpp"
#include <iostream>
#include <vector>

class Solution {
  public:
    int longestArithmetic(std::vector<int> &nums) {
        if (nums.size() <= 1) {
            return nums.size();
        }

        int count = 1, max_count = 1;
        bool is_replaced = false;

        int d1 = nums[1] - nums[0];
        float d2 = float(nums.back() - nums[0]) / (nums.size() - 1);
        int d;
        if (d1 == d2) {
            d = d1;
        } else {
            int a = nums[1] - (nums[2] - nums[1]);
            if (a != nums[0]) {
                is_replaced = true;
                nums[0] = a;
            }
            d = nums[2] - nums[1];
        }

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i + 1] - nums[i] == d) {
                count++;
            } else {
                if (!is_replaced) {
                    nums[i + 1] = nums[i] + d;
                    is_replaced = true;
                    count++;
                } else {
                    is_replaced = false;
                    max_count = count;
                    count = 0;
                }
            }
        }

        display_vector(nums);

        if (max_count < count) {
            std::cout << "count answer: " << count << std::endl;
            return count;
        }
        std::cout << "max_count answer: " << max_count << std::endl;
        return max_count;
    }
};

int main() {
    Solution solution;
    // std::vector<int> nums = {9, 7, 5, 10, 1};
    // std::vector<int> nums = {1, 2, 6, 7};
    // std::vector<int> nums = {1, 1, 2, 3};
    // std::vector<int> nums = {1, 1, 1, 2};
    // std::vector<int> nums = {1, 1, 2, 1};
    std::vector<int> nums = {1, 1, 3, 4};
    solution.longestArithmetic(nums);
    return 0;
}
