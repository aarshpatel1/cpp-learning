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
  std::cout << "\nsize of vector: " << v.size() << std::endl;
}

template <typename T>
void display_vector_range(std::vector<T> &v, int start, int end) {
  std::cout << "vector ranged: " << start << " to " << end << ": ";
  for (int i = start; i <= end; i++) {
    std::cout << v[i] << " ";
  }
  std::cout << "\nsize of vector range: " << v.size() << std::endl;
}

template <typename T, typename S>
void display_map(std::map<T, S> &m) {
  std::cout << "map: " << std::endl;
  for (const auto [first, second] : m) {
    std::cout << first << ":\t" << second << std::endl;
  }
  std::cout << "size of map: " << m.size() << std::endl;
}

template <typename T, typename S>
void display_unordered_map(std::unordered_map<T, S> &m) {
  std::cout << "unordered map: " << std::endl;
  for (const auto [first, second] : m) {
    std::cout << first << ":\t" << second << std::endl;
  }
  std::cout << "size of unordered map: " << m.size() << std::endl;
}

template <typename T, typename S>
void display_unordered_multimap(std::unordered_multimap<T, S> &m) {
  std::cout << "unordered multimap: " << std::endl;
  for (const auto [first, second] : m) {
    std::cout << first << ":\t" << second << std::endl;
  }
  std::cout << "size of unordered map: " << m.size() << std::endl;
}

template <typename T, typename S>
void display_vector_pair(std::vector<std::pair<T, S>> v) {
  std::cout << "vector pair: " << std::endl;
  for (const auto [key, value] : v) {
    std::cout << key << ": " << value << std::endl;
  }
  std::cout << "\nsize of vector pair: " << v.size() << std::endl;
}