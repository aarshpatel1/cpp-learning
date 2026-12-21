#include "modules/display.cpp"
#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

class Solution {
  public:
    std::pair<long long, long long> find_min_max(std::vector<int> &nums, int start, int end) {
        std::pair<long long, long long> min_max_pair;
        display_vector_range(nums, start, end);
        min_max_pair.first = nums[start];
        min_max_pair.second = nums[start];
        for (int i = start; i <= end; i++) {
            std::cout << nums[i] << " ";
            if (min_max_pair.second <= nums[i]) {
                min_max_pair.second = nums[i];
            } else if (nums[i] <= min_max_pair.first) {
                min_max_pair.first = nums[i];
            }
            std::cout << std::endl;
        }
        return min_max_pair;
    }

    long long subArrayRanges(std::vector<int> &nums) {
        int start = 0;
        int window = 1;
        int end = start + window;
        long long range_sum = 0;
        while (window != nums.size()) {
            while (end < nums.size()) {
                std::pair<long long, long long> difference = find_min_max(nums, start, end);
                long long d = difference.second - difference.first;
                std::cout << "difference: " << difference.second << " - " << difference.first << " = " << d<< std::endl;
                range_sum += d;
                start++;
                end += window;
            }
            window++;
            start = 0;
            end = start + window;
        }

        std::cout << "range sum: " << range_sum << std::endl;
        return range_sum;
    }
};

int main() {
    Solution solution;
    // std::vector<int> nums = {1, 2, 3}; // 4
    // std::vector<int> nums = {1, 3, 3}; // 4
    std::vector<int> nums = {4, -2, -3, 4, 1}; // 59
    solution.subArrayRanges(nums);
    return 0;
}