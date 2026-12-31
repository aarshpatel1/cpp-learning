#include <iostream>
#include <vector>

// took O(N)
// class Solution {
// public:
//     int findCenter(std::vector<std::vector<int> > &edges) {
//         int possible_center = edges[0][0];
//         for (int i = 0; i < edges.size() - 1; i++) {
//             if (edges[i][0] == edges[i + 1][0] || edges[i][0] == edges[i + 1][1]) {
//                 possible_center = edges[i][0];
//             } else if (edges[i][1] == edges[i + 1][0] || edges[i][1] == edges[i + 1][1]) {
//                 possible_center = edges[i][1];
//             }
//         }
//         std::cout << "possible center: " << possible_center << std::endl;
//         return possible_center;
//     }
// };

// took O(1)
class Solution {
public:
    int findCenter(std::vector<std::vector<int> > &edges) {
        if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
            return edges[0][0];
        }
        if (edges[0][1] == edges[1][0] || edges[0][1] == edges[1][1]) {
            return edges[0][1];
        }
        return edges[0][0];
    }
};

int main() {
    Solution solution;

    // std::vector<std::vector<int> > edges = {{1, 2}, {2, 3}, {4, 2}};

    std::vector<std::vector<int> > edges = {{1, 2}, {5, 1}, {1, 3}, {1, 4}};

    solution.findCenter(edges);
    return 0;
}
