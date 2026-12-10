#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
  public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations) {
        unordered_map<int, int> perform_operations;
        for (const auto &o : operations) {
            perform_operations.insert({o[0], o[1]});
        }
        for (int i = 0; i < nums.size(); i++) {
            if (perform_operations.find(nums[i]) != perform_operations.end()) {
                nums[i] = perform_operations[nums[i]];
            }
        }
        for(const auto &j:nums){
            cout << j << " ";
        }
        cout << endl;
        return nums;
    }
};

int main() {
    Solution solution;

    // vector<int> nums = {1, 2, 4, 6};
    // vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    vector<int> nums = {1, 2};
    vector<vector<int>> operations = {{1, 3}, {2, 1}, {3, 2}};

    solution.arrayChange(nums, operations);

    return 0;
}