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
        for (i, j; j < nums.size() - 1; j++) {
            if (nums[i] == nums[j]) {
                if (i + 1 < nums.size()) {
                    i = j + 1;
                }
            }
        }
        if (nums[i] == nums[j]) {
            if (i + 1 < nums.size()) {
                i++;
            }
        }
        return nums[i];
    }
};

// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         bool flag = true;
//         int i,j;
//         for (i = 0, j = nums.size() - 1; i < nums.size() / 2  && i < j; i++)
//         {
//             if (nums[i] != nums[j] && i < j) {
//                 j--;
//             } else if (nums[i] == nums[j]) {
//                 j = nums.size() - 1;
//                 flag = false;
//             } else {
//                 return nums[i];
//             }
//         }

//         if (flag) {
//             return nums[nums.size()-1];
//         } else {
//             return nums[0];
//         }
//     }
// };
