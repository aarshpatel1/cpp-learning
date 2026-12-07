#include <deque>
#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
    void display_2d_vector(const vector<vector<int>> &result) {
        cout << "[ ";
        for (const auto &row : result) {
            cout << "[";
            for (auto &col : row) {
                cout << col << " ";
            }
            cout << "]";
        }
        cout << " ]";
    }

    vector<vector<int>> validArrangement(const vector<vector<int>> &pairs) {
        deque<vector<int>> given_pairs;
        deque<vector<int>> arranged_pairs;

        for (const auto &k : pairs) {
            given_pairs.push_back(k);
        }

        auto it = given_pairs.begin();
        while (!given_pairs.empty()) {
            if (it == given_pairs.end()) {
                it = given_pairs.begin();
            }
            vector<int> popped_row = *it;
            cout << popped_row[0] << " " << popped_row[1] << endl;
            bool pop_row = false;
            if (arranged_pairs.empty()) {
                arranged_pairs.push_back(popped_row);
                pop_row = true;
            } else {
                for (const auto &j : arranged_pairs) {
                    if (popped_row[0] == j[1]) {
                        arranged_pairs.push_back(popped_row);
                        pop_row = true;
                    } else if (popped_row[1] == j[0]) {
                        arranged_pairs.push_front(popped_row);
                        pop_row = true;
                        break;
                    } else {
                        // here in else block everything move the pointer to
                        // next element and continue the matching and pop the
                        // next element. after finishing all the next elements
                        // again move the pending elements. you can make the new
                        // dequeue for the pending elements or move the pointer
                        // to the next element. find the proper solution
                        // pending_pairs.push_back(popped_row);
                        // break;
                    }
                }
            }
            if (pop_row) {
                it = given_pairs.erase(it);
                // given_pairs.pop_front();
            } else {
                ++it;
            }
        }

        vector<vector<int>> result = {};
        for (const auto &grid : arranged_pairs) {
            result.push_back(grid);
        }
        display_2d_vector(result);
        return result;
    }
};

int main() {
    Solution solution;
    // vector<vector<int> > pairs = {{5, 1}, {4, 5}, {11, 9}, {9, 4}};
    // vector<vector<int>> pairs = {{1, 3}, {3, 2}, {2, 1}};
    // vector<vector<int> > pairs = {{1, 2}, {1, 3}, {2, 1}};
    vector<vector<int>> pairs = {{8, 5}, {8, 7}, {0, 8}, {0, 5}, {7, 0},
                                 {5, 0}, {0, 7}, {8, 0}, {7, 8}};
    //[[8,0],[0,7],[7,8],[8,7],[7,0],[0,5],[5,0],[0,8],[8,5]]
    solution.validArrangement(pairs);
    return 0;
}