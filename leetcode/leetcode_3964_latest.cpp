#include <algorithm>
#include <cmath>
#include <inttypes.h>
#include <iostream>
#include <numeric>
#include <stack>
#include <vector>
#include "modules/display.cpp"

class Solution {
public:
    int minLights(std::vector<int> &lights) {
        int result = 0;
        int n = lights.size();
        display_vector(lights);

        int sum = std::accumulate(lights.begin(), lights.end(), 0);
        std::cout << "sum: " << sum << std::endl;
        if (sum == 0) {
            result = std::ceil(float(n) / 3);
            std::cout << "all zeros result: " << result << std::endl;
            return result;
        }

        int counter = 0;
        for (int i = 0; i < lights.size(); i++) {
            if (lights[i] == 0) {
                counter++;
            } else {
                if (counter > lights[i]) {
                    result = std::ceil(float(counter-lights[i]) / 3);
                    counter = 0;
                } else {
                    if (i + lights[i] < lights.size()) {
                        i += lights[i];
                    } else {
                        break;
                    }
                }
            }
        }

        if (counter != 0) {
            result = std::ceil(float(counter) / 3);
            std::cout << "counter result: " << result << std::endl;
            return result;
        }

        std::cout << "final result: " << result << std::endl;
        return result;
    }
};


int main() {
    Solution solution;
    // std::vector<int> lights = {0, 0, 0, 0}; // 2
    // std::vector<int> lights = {0, 0, 0, 2, 0}; // 1
    // std::vector<int> lights = {0, 0, 2}; // 0
    // std::vector<int> lights = {3, 0, 1}; // 0
    // std::vector<int> lights = {0, 0, 0, 1}; // 1
    // std::vector<int> lights = {0, 0, 0, 4, 1}; // 0
    // std::vector<int> lights = {0, 0, 0, 0, 0, 0, 1}; // 2
    std::vector<int> lights = {2, 0, 1, 0, 0, 0, 0}; // 1
    // std::vector<int> lights = {3, 0, 0, 5, 0, 0, 1, 0, 0, 0}; // 1
    // std::vector<int> lights = {0, 6, 1, 0, 0, 0}; // 0 THE LARGEST NUMBER SHOULD BE CONSIDERED
    // std::vector<int> lights = {0, 0, 0, 0, 0, 2, 3, 1, 3, 4, 4, 2}; // 1
    solution.minLights(lights);
    return 0;
}
