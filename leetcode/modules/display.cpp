#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>

template <typename T>
void display_vector(std::vector<T> &v) {
    std::cout << "vector: " << std::endl;
    for (const auto i : v) {
        std::cout << i << " ";
    }
    std::cout << std::endl;
}

template <typename T, typename S>
void display_map(std::map<int, int> &m) {
    std::cout << "map: " << std::endl;
    for (const auto [first, second] : m) {
        std::cout << first << ": " << second << std::endl;
    }
}

template <typename T, typename S>
void display_unordered_map(std::unordered_map<T, S> &m) {
    std::cout << "map: " << std::endl;
    for (const auto [first, second] : m) {
        std::cout << first << ": " << second << std::endl;
    }
}
