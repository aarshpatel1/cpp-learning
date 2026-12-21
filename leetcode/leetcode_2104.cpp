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
        min_max_pair.first = nums[0];
        min_max_pair.second = nums[0];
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
            for (int i = end; i < nums.size(); i++) {
                std::pair<long long, long long> difference = find_min_max(nums, start, end);
                std::cout << "difference: " << difference.second << " - " << difference.first << std::endl;
                range_sum += difference.second - difference.first;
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
    std::vector<int> nums = {1, 2, 3};
    solution.subArrayRanges(nums);
    return 0;
}