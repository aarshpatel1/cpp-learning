#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    int removeDuplicates(vector<int> &nums) {
        int i, j;
        for (i, j = i + 1; j < nums.size(); j++) {
            if (nums[i] != nums[j]) {
                int temp = nums[j];
                nums[j] = nums[i + 1];
                nums[i + 1] = temp;
                i++;
            }
        }
        for (int j : nums) {
            cout << j << " ";
        }
        cout << endl;
        return ++i;
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 1, 2};
    // vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    cout << solution.removeDuplicates(nums) << endl;
    return 0;
}