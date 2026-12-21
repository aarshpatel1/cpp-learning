// #include "./modules/display.cpp"
#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

template <typename T>
void display_vector(std::vector<T> &v) {
    std::cout << "vector: " << std::endl;
    for (const auto i : v) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

template <typename T, typename S>
void display_unordered_map(std::unordered_map<T, S> &m) {
    std::cout << "map: " << std::endl;
    for (const auto [first, second] : m) {
        std::cout << first << ": " << second << std::endl;
    }
}

class Difference {
  public:
    std::unordered_map<float, int> differences;
    void add_difference(std::vector<int> &nums, int start = 0, int end = 0) {
        differences = {};
        for (int i = start; i < end; i++) {
            int d = nums[i + 1] - nums[i];
            differences[d] += 1;
        }
    }
    int map_max() {
        int max_value = INT_MIN;
        int max_key = 0;
        for (const auto [first, second] : differences) {
            if (max_value <= second) {
                max_value = second;
                max_key = first;
            }
        }
        std::cout << "finding max difference" << std::endl;
        display_unordered_map(differences);
        return max_key;
    }
    bool hasDuplicateValues() {
        std::unordered_set<int> seenValues;
        for (const auto &[key, value] : differences) {
            if (!seenValues.insert(value).second) {
                return true;
            }
        }
        return false;
    }
};
class Solution {
  public:
    int longestArithmetic(std::vector<int> &nums) {
        display_vector(nums);

        if (nums.size() <= 1) {
            return nums.size();
        }

        int count = 1, max_count = 1;
        bool is_replaced = false;

        Difference diff;
        diff.add_difference(nums, 0, nums.size() - 1);
        int d = diff.map_max();
        std::cout << "initial difference: " << d << std::endl;

        // cross-check
        if (diff.hasDuplicateValues()) {
            std::cout << "d after checking duplicate values: " << d << std::endl;
            if (nums[1] - nums[0] != nums.back() - nums.at(nums.size() - 2)) {
                // std::cout << "(" << nums.back() << " - " << nums[0] << ") / (" << nums.size() << " - 1)" << std::endl;
                int temp = float(nums.back() - nums[0]) / (nums.size() - 1);
                std::cout << "temp: " << temp << std::endl;
                diff.differences[temp] += 1;
                d = diff.map_max();
                std::cout << "final d: " << d << std::endl;
            }
            std::cout << "d after checking duplicate values: " << d << std::endl;
        }

        int a0 = nums[1] - d;
        if (nums[0] != a0) {
            int a1 = nums[2] - d;
            if (nums[1] != a1 && (nums.back() - nums.at(nums.size() - 2)) == d) {
                nums[1] = a1;
                is_replaced = true;
            } else {
                nums[0] = a0;
                is_replaced = true;
            }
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
                    nums[i + 1] = nums[i] + d;
                    i--;
                    if (max_count < count) {
                        max_count = count;
                    }
                    count = 0;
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
    // std::vector<int> nums = {1, 1, 2, 3}; // 4
    // std::vector<int> nums = {1, 1, 1, 2}; // 4
    // std::vector<int> nums = {1, 1, 2, 1}; // 4
    // std::vector<int> nums = {1, 1, 3, 4}; // 4
    // std::vector<int> nums = {1, 1, 2, 4}; // 3
    std::vector<int> nums = {1, 1, 4, 5}; // 3
    // std::vector<int> nums = {1, 1, 5, 4}; // 3
    // std::vector<int> nums = {5307, 33937, 67014, 63692, 53076, 39756, 62469, 46931}; // 3
    // std::vector<int> nums = {90033, 1535, 13037, 24539, 842}; // 4
    // std::vector<int> nums = {4, 1, 2, 1}; // 4
    // std::vector<int> nums = {19334, 19334, 24488, 58213, 19334, 19334, 19334, 19334, 19334, 19334}; // 7
    solution.longestArithmetic(nums);
    return 0;
}