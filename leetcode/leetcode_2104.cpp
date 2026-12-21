#include "modules/display.cpp"
#include <algorithm>
#include <iostream>
#include <vector>

class Solution {
  public:
    long long subArrayRanges(std::vector<int> &nums) {
        long long start = 0;
        long long end = 0;
        long long subarray_length = 1;
        long long sum_of_range = 0;

        for(int i=subarray_length; i<nums.size();i++){
            
        }

        display_vector(nums);
        std::cout << "sum of range: " << sum_of_range << std::endl;
        return sum_of_range;
    }
};

int main() {
    Solution solution;
    std::vector<int> nums = {1, 2, 3};
    solution.subArrayRanges(nums);
    return 0;
}


// while (subarray_length != nums.size()) {
//     while (end != nums.size() - 1) {
//         auto [min, max] = std::minmax_element(nums.begin() + start, nums.begin() + end);
//         long long temp = *max - *min;
//         std::cout << *max << " - " << *min << " = " << temp << std::endl;
//         sum_of_range += temp;
//         start += subarray_length;
//         end += subarray_length;
//     }
//     subarray_length++;
//     start=0;
//     end=0;
// }