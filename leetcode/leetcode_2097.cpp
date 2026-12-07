#include <deque>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void display_2d_vector(const vector<vector<int>> &result) {
        for (const auto &row : result) {
            cout << "[";
            for (auto &col : row) {
                cout << col << " ";
            }
            cout << "]";
        }
        cout << endl;
    }

    void display_deque(const deque<vector<int>> &dq) {
        for (const auto &k : dq) {
            cout << "[" << k[0] << ", " << k[1] << "] ";
        }
    }

    vector<vector<int>> validArrangement(const vector<vector<int>> &pairs) {
        deque<vector<int>> given_pairs;
        vector<vector<int>> arranged_pairs;

        for (const auto &k : pairs) {
            given_pairs.push_back(k);
        }

        auto it = given_pairs.begin();
        while (!given_pairs.empty()) {
            if (it == given_pairs.end()) {
                it = given_pairs.begin();
            }
            vector<int> popped_row = *it;
            cout << "[" << popped_row[0] << ", " << popped_row[1] << "]: ";

            bool pop_row = false;
            vector<int> index = {};
            if (arranged_pairs.empty()) {
                arranged_pairs.push_back(popped_row);
                pop_row = true;
            } else {
                for (int j = 0; j < arranged_pairs.size(); j++) {
                    if (popped_row[0] == arranged_pairs[j][1]) {
                        index.push_back(j);
                        pop_row = true;
                        // break;
                    } else if (popped_row[1] == arranged_pairs[j][0]) {
                        index.push_back(j);
                        pop_row = true;
                        // break;
                    } else {
                    }
                }
            }
            if (pop_row) {
                if (!index.empty()) {
                    arranged_pairs.insert(arranged_pairs.begin() + index.back(), popped_row);
                }
                it = given_pairs.erase(it);
                // given_pairs.pop_front();
            } else {
                ++it;
            }
            display_2d_vector(arranged_pairs);
        }

        // vector<vector<int>> result = {};
        // for (const auto &grid : arranged_pairs) {
        //     result.push_back(grid);
        // }
        // display_2d_vector(result);
        // return result;
        cout << endl << "answer: ";
        display_2d_vector(arranged_pairs);
        return arranged_pairs;
    }
};

int main() {
    Solution solution;
    // vector<vector<int> > pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
    // vector<vector<int>> pairs = {{1, 3}, {3, 2}, {2, 1}};
    // vector<vector<int> > pairs = {{1, 2}, {1, 3}, {2, 1}};
    vector<vector<int>> pairs = {{8, 5}, {8, 7}, {0, 8}, {0, 5}, {7, 0}, {5, 0}, {0, 7}, {8, 0}, {7, 8}};
    // [[8,0],[0,7],[7,8],[8,7],[7,0],[0,5],[5,0],[0,8],[8,5]]
    solution.validArrangement(pairs);
    return 0;
}