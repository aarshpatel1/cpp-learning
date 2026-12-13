#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    int singleNumber(vector<int> &nums) {
        int i = 0, j = i + 1;
        if (nums.size() == 1) {
            return nums[0];
        }
        int nums_size = nums.size();
        for (i, j; j < nums_size - 1; j++) {
            if (nums[i] == nums[j]) {
                if (i + 1 < nums.size()) {
                    i = j + 1;
                }
            }
        }
        cout << "j: " << j << endl;
        if (nums[i] == nums[j]) {
            if (i + 1 < nums.size()) {
                i++;
            }
        }
        cout << "i: " << i << endl;
        return nums[i];
    }
};

int main() {
    Solution solution;
    // vector<int> nums = {2, 2, 1};
    // vector<int> nums = {4, 1, 2, 1, 2};
    // vector<int> nums = {1};
    // vector<int> nums = {1, 0, 1};
    vector<int> nums = {1, 3, 1, -1, 3};
    cout << solution.singleNumber(nums);
    return 0;
}
