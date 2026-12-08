#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    int minimumAverageDifference(vector<int> &nums) {
        int min_index = -1;
        int min_difference = INT_MAX;
        int i, j;
        for (i = 0; i < nums.size(); i++) {
            long long int average = 0;
            for (j = 0; j <= i; j++) {
                average += nums[j];
            }
            // cout << average << "/ " << i + 1 << " = ";
            average = abs(average / (i + 1));
            // cout << average << " average | ";
            long long int difference = 0;
            for (j = i + 1; j < nums.size(); j++) {
                // cout << nums[j] << " + ";
                difference += nums[j];
            }
            // cout << " = " << difference << " ";
            // cout << difference << "/ " << j - i - 1 << " = ";
            if (j - i - 1 <= 0) {
                difference = 0;
            } else {
                difference = abs(difference / (j - i - 1));
            }
            // cout << difference << " difference " << endl;
            int average_difference = abs(average - difference);
            cout << "| " << average << " - " << difference
                 << " | = " << average_difference << endl;
            cout << "min_difference: " << min_difference << endl;
            cout << "average_difference: " << average_difference << endl;
            if (min_difference > average_difference) {
                min_difference = average_difference;
                cout << "min_difference: " << min_difference << endl;
                min_index = i;
                cout << "min_index: " << min_index << endl;
            }
            cout << endl;
        }
        cout << "min_index: " << min_index << endl;
        return min_index;
    }
};

int main() {
    Solution solution;
    // vector<int> nums = {2, 5, 3, 9, 5, 3};
    vector<int> nums = {0};
    solution.minimumAverageDifference(nums);
    return 0;
}