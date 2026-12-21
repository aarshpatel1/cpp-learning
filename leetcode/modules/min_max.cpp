#include <iostream>
#include <vector>
int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5, 6};
    long long max = nums[0];
    long long min = nums[0];
    for (int i = 0; i < nums.size(); i++) {
        if (max < nums[i]) {
            max = nums[i];
        } else if (nums[i] < min) {
            min = nums[i];
        }
    }
    std::cout << "min: " << min << std::endl;
    std::cout << "max: " << max << std::endl;
    return 0;
}