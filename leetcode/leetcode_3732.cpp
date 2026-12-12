#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void display_vector(vector<int> &nums) {
        for (const auto i : nums) {
            cout << i << " ";
        }
        cout << endl;
    }

    // O(N)
    long long maxProduct(vector<int> &nums) {
        long long max = INT_MIN;
        long long second_max = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = abs(nums[i]);
            if (nums[i] > max) {
                second_max = max;
                max = nums[i];
            } else if (nums[i] > second_max) {
                second_max = nums[i];
            }
        }
        display_vector(nums);

        long long product = max * second_max * 100000;

        cout << product << endl;
        return product;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {-5, 7, 0};
    // vector<int> nums = {-4, -2, -1, -3};
    // vector<int> nums = {0, 10, 0};

    solution.maxProduct(nums);
    return 0;
}

// O(n log n)
// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         for (int i = 0; i < nums.size(); i++) {
//             nums[i] = abs(nums[i]);
//         }

//         sort(nums.begin(), nums.end(), greater<>());

//         long long sum = 0;
//         for (int i = 0; i < 2; i++) {
//             sum += nums[i];
//         }

//         nums[2] = 100000;

//         long long product = 1;
//         for (int i = 0; i < 3; i++) {
//             product *= nums[i];
//         }

//         return product;
//     }
// };


