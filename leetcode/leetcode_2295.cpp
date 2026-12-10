#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
  public:
    void display_unordered_map(unordered_map<int, int> perform_operations) {
        if (perform_operations.empty()) {
            cout << "empty unordered map" << endl;
        } else {
            for (const auto &o : perform_operations) {
                cout << o.first << ": " << o.second << endl;
            }
        }
        cout << "===============" << endl;
    }

    void display_vector(vector<int> nums) {
        for (const auto &j : nums) {
            cout << j << " ";
        }
        cout << endl;
    }

    vector<int> arrayChange(vector<int> &nums,
                            vector<vector<int>> &operations) {
        unordered_map<int, int> perform_operations;
        for (const auto &o : operations) {
            // perform_operations.insert({o[0], o[1]});
            perform_operations[o[0]] = o[1]; 
        }
        cout << "\nperform operations" << endl;
        display_unordered_map(perform_operations);

        cout << "perform operations' size:" << perform_operations.size()<< endl;

        while (!perform_operations.empty()) {
            for (int i = 0; i < nums.size(); i++) {
                if (perform_operations.find(nums[i]) !=
                    perform_operations.end()) {
                    int temp = nums[i];
                    nums[i] = perform_operations[nums[i]];
                    perform_operations.erase(temp);
                }
            }
        }
        cout << "\nnums" << endl;
        display_vector(nums);

        return nums;
    }
};

int main() {
    Solution solution;

    // vector<int> nums = {1, 2, 4, 6};
    // vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};

    // vector<int> nums = {1, 2};
    // vector<vector<int>> operations = {{1, 3}, {2, 1}, {3, 2}};

    vector<int> nums = {
        1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14, 15, 16, 17,
        18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34,
        35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51,
        52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68,
        69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81, 82, 83, 84, 85,
        86, 87, 88, 89, 90, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100};
    ifstream fin("large_inputs/leetcode_2295_operations.txt");
    vector<vector<int>> operations;
    int a, b;
    while (fin >> a >> b) {
        operations.push_back({a, b});
    }
    cout << "Total operations: " << operations.size() << endl;

    solution.arrayChange(nums, operations);
    return 0;
}