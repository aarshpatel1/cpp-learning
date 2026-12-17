#include <iostream>
#include <map>
#include <vector>

void display_vector(std::vector<int> &v) {
    std::cout << "vector: " << std::endl;
    for (const auto i : v) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

void display_map(std::map<int, int> &m) {
    std::cout << "map: " << std::endl;
    for (const auto [first, second] : m) {
        std::cout << first << ": " << second << std::endl;
    }
}
