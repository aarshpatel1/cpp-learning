#include <algorithm>
#include <cmath>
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

        int zeros = std::count(lights.begin(), lights.end(), 0);
        if (zeros < sum) {
            std::cout << "zeros are less than numbers: 0" << std::endl;
            return 0;
        }

        int pending_result = 0;
        int counter = 0;
        std::stack<int> stack_of_lights;
        for (int i = 0; i < lights.size(); i++) {
            if (lights[i] == 0) {
                if (pending_result > 0) {
                    pending_result--;
                    counter = 0;
                } else {
                    counter++;
                    stack_of_lights.push(lights[i]);
                    pending_result = 0;
                }
            } else {
                if ((counter > lights[i])) {
                    std::cout << "continue lights 0: " << counter << std::endl;
                    int r = std::ceil(float(counter) / 3);
                    std::cout << "r: " << r << std::endl;
                    // while (r > 0) {
                    //     stack_of_lights.pop();
                    //     r--;
                    // }
                    result = r;
                    std::cout << "with r result: " << result << std::endl;
                }
                counter = 0;
                int temp = lights[i];
                pending_result = lights[i];
                while (temp > 0 && !stack_of_lights.empty()) {
                    // if (stack_of_lights.top()==0) {
                    stack_of_lights.pop();
                    temp--;
                    std::cout << "result: " << result << std::endl;
                    // } else {
                    //     break;
                    // }
                }
            }
        }

        if (counter != 0) {
            result = std::ceil(float(counter) / 3);
            std::cout << "counter result: " << result << std::endl;
            return result;
        }

        if (stack_of_lights.size() < result) {
            std::cout << "result stack: " << stack_of_lights.size() << std::endl;
            return stack_of_lights.size();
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
    solution.minLights(lights);
    return 0;
}
