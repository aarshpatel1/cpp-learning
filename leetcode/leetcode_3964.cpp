#include <iostream>
#include <vector>

class Solution {
  public:
    int minLights(std::vector<int> &lights) {
        int count = 0;
        for (int i = 0; i < lights.size(); i++) {
            if (lights[i] == 0) {
                if (i == 0) {
                    if (lights[i + 1] == 0) {
                        count++;
                        lights[i + 1] = 1;
                    }
                } else if (i == lights.size() - 1) {
                    if (lights[i - 1] == 0) {
                        count++;
                    }
                } else {
                    if (lights[i - 1] == 0 && lights[i + 1] == 0) {
                        count++;
                        lights[i + 1] = 1;
                    }
                }
            }
        }
        return count;
    }
};

int main() {
    Solution solution;

    // std::vector<int> lights = {0, 0, 0, 0};
    // std::vector<int> lights = {0, 0, 0, 2, 0};
    std::vector<int> lights = {0, 0, 2};

    solution.minLights(lights);
    return 0;
}