#include <iostream>
#include <map>
#include <vector>

class Solution {
  public:
    void display_vector(std::vector<int> &arr) {
        std::cout << "vector: " << std::endl;
        for (const auto i : arr) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }

    void display_map(std::map<int, int> &differences) {
        std::cout << "map: " << std::endl;
        for (const auto [first, second] : differences) {
            std::cout << first << ": " << second << std::endl;
        }
    }

    int max_value_holding_key(std::map<int, int> &differences) {
        int max_key = 0;
        int max_value = INT_MIN;
        for (const auto [first, second] : differences) {
            if (max_value < second) {
                max_value = second;
                max_key = first;
            }
        }
        return max_key;
    }

    int longestArithmetic(std::vector<int> &nums) {
        int count = 0;
        bool is_replaced = false;
        std::map<int, int> differences;

        int current_difference = nums[1] - nums[0];

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i + 1] - nums[i] == current_difference) {
                count++;
            } else {
                if (!is_replaced) {
                    nums[i + 1] = nums[i] + current_difference;
                    count++;
                    is_replaced = true;
                } else {
                    std::cout << current_difference << " added to the differences" << std::endl;
                    differences[current_difference] += count;
                    current_difference = nums[i + 1] - nums[i];
                    count = 0;
                    is_replaced = false;
                }
            }
        }
        count++;

        display_map(differences);
        display_vector(nums);

        int max_difference_holding_key = max_value_holding_key(differences);
        int max_difference = differences[max_difference_holding_key] + 1;
        if (max_difference < count) {
            std::cout << "answer count: " << count << std::endl;
            return count;
        }
        std::cout << "answer map: " << max_difference << std::endl;
        return max_difference;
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
