#include "./modules/display.cpp"
#include <iostream>
#include <unordered_map>
#include <vector>

class Solution {
  public:
    int map_max(std::unordered_map<float, int> differences) {
        int max_value = INT_MIN;
        int max_key = 0;
        for (const auto [first, second] : differences) {
            if (max_value <= second) {
                max_value = second;
                max_key = first;
            }
        }
        return max_key;
    }

    int get_difference(std::vector<int> &nums, int start = 0, int end = 0) {
        std::unordered_map<float, int> differences;
        for (int i = start; i < end; i++) {
            int d = nums[i + 1] - nums[i];
            differences[d] += 1;
        }
        return map_max(differences);
    }

    int longestArithmetic(std::vector<int> &nums) {
        display_vector(nums);

        if (nums.size() <= 1) {
            return nums.size();
        }

        int count = 1, max_count = 1;
        bool is_replaced = false;

        int d = get_difference(nums, 0, nums.size() - 1);
        std::cout << "initial difference: " << d << std::endl;

        // cross-check
        if (nums[1] - nums[0] != nums.back() - nums.at(nums.size() - 2)) {
            int temp = (nums.back() - nums[0]) / (nums.size() - 1);
            if (d == temp) {
                d = temp;
                std::cout << "new d: " << d << std::endl;
            }
        }

        int a0 = nums[1] - d;
        if (nums[0] != a0) {
            nums[0] = a0;
            is_replaced = true;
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
                    if (max_count < count) {
                        max_count = count;
                    }
                    count = 1;
                }
            }
        }

        std::cout << "final ";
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
    // std::vector<int> nums = {9, 7, 5, 10, 1}; // 5
    // std::vector<int> nums = {1, 2, 6, 7}; // 3
    // std::vector<int> nums = {1, 1, 2, 3};    // 4
    // std::vector<int> nums = {1, 1, 1, 2};   //4
    // std::vector<int> nums = {1, 1, 2, 1}; //4
    std::vector<int> nums = {1, 1, 3, 4};
    // std::vector<int> nums = {1, 1, 2, 4}; // 3
    // std::vector<int> nums = {1, 1, 4, 5}; // 3
    // std::vector<int> nums = {1, 1, 5, 4}; // 3
    // std::vector<int> nums = {5307, 33937, 67014, 63692, 53076, 39756, 62469, 46931}; // 3
    // std::vector<int> nums = {90033, 1535, 13037, 24539, 842}; // 4
    solution.longestArithmetic(nums);
    return 0;
}