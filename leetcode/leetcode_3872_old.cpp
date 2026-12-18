#include <iostream>
#include <vector>

class Solution {
public:
    void display_vector(std::vector<int> &arr) {
        for (const auto i : arr) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }

    int longestArithmetic(std::vector<int> &nums) {
        // display_vector(nums);
        if (nums.size() <= 1) {
            return nums.size();
        }

        int count = 0;
        bool is_replaced = false;

        int difference = nums[1] - nums[0];
        if (difference == 0) {
            difference = nums[2] - nums[1];
            if (difference != 0) {
                nums[0] = nums[1] - difference;
                is_replaced = true;
                display_vector(nums);
            }
        }

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i + 1] - nums[i] == difference) {
                count++;
            } else {
                if (!is_replaced) {
                    nums[i + 1] = nums[i] + difference;
                    // display_vector(nums);
                    count++;
                    is_replaced = true;
                } else {
                    display_vector(nums);
                    count++;
                    std::cout << "loop return: " << count << std::endl;
                    return count;
                }
            }
        }
        count++;
        std::cout << "final return: " << count << std::endl;
        return count;
    }
};

int main() {
    Solution solution;
    // std::vector<int> nums = {9, 7, 5, 10, 1};
    // std::vector<int> nums = {1, 2, 6, 7};
    // std::vector<int> nums = {1, 1, 2, 3};
    // std::vector<int> nums = {1, 1, 1, 2};
    std::vector<int> nums = {1, 1, 3, 4};
    solution.longestArithmetic(nums);
    return 0;
}