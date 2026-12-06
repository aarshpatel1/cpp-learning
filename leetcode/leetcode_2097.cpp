#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    vector<vector<int>> validArrangement(vector<vector<int>> &pairs) {
        vector<vector<int>> result;
        for (int i = 0; i < pairs.size(); i++) {
            vector<int> i_temp = pairs[i];
            for (int j = i + 1; j < pairs.size(); j++) {
                vector<int> j_temp = pairs[j];
                if (i_temp[0] == j_temp[1]) {
                    result.push_back(pairs[i]);
                    result.push_back(pairs[j]);
                    break;
                } else {
                    sort(i_temp.begin(), i_temp.end());
                    sort(j_temp.begin(), j_temp.end());
                    if (i_temp[0] == j_temp[1]) {
                        result.push_back(pairs[i]);
                        result.push_back(pairs[j]);
                        break;
                    }
                }
            }
        }
        return result;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
    vector<vector<int>> answer =
        solution.validArrangement(pairs); // [11,9],[9,4],[4,5],[5,1]
    for (const auto &row : answer) {
        cout << "[";
        for (auto col : row) {
            cout << col << " ";
        }
        cout << "] ";
    }
    return 0;
}