// #include <iostream>
// #include <iterator> // Required for std::distance
// #include <string>
// #include <unordered_map>

// int main() {
//     // 1. Create using an initializer list (duplicate keys allowed)
//     std::unordered_multimap<int, std::string> umm = {
//         {1, "Apple"}, {2, "Banana"}, {1, "Apricot"}, {3, "Cherry"}};

//     // 2. Insert new elements
//     umm.insert({2, "Blueberry"});
//     umm.emplace(1, "Avocado"); // Constructs in-place (often faster)
    
//     // Method A: Range-based for loop with structured bindings (C++17+)
//     // for (const auto &[key, value] : umm) {
//     //     std::cout << key << ": " << value << "\n";
//     // }

//     // Method B: Using iterators
//     // for (auto it = umm.begin(); it != umm.end(); ++it) {
//     //     std::cout << it->first << ": " << it->second << "\n";
//     // }

//     // auto it = umm.find(2);
//     // auto it = umm.find(20);
//     // if (it != umm.end()) {
//     //     std::cout << "Found a value for key 2: " << it->second << "\n";
//     // }

//     // auto range = umm.equal_range(1);
//     // std::cout << "All values for key 1:\n";
//     // for (auto it = range.first; it != range.second; ++it) {
//     //     std::cout << " - " << it->second << "\n";
//     // }

//     // std::cout << "Key 1 appears " << umm.count(1) << " times.\n";

//     // size_t bucket_num = umm.bucket(1);
//     // std::cout << "Key 1 is stored in bucket: " << bucket_num << "\n";


//     // auto it = umm.find(3);
//     // if (it != umm.end()) {
//     //     auto pos = std::distance(umm.begin(), it);
//     //     std::cout << "Element is at traversal position: " << pos << "\n";
//     // }

//     // auto it = umm.find(3);
//     // if (it != umm.end()) {
//     //     it->second = "Cranberry"; // Updates "Cherry" to "Cranberry"
//     // }

//     // umm.erase(1); // Removes ALL entries with key 1

//     // for (const auto &[key, value] : umm) {
//     //     std::cout << key << ": " << value << "\n";
//     // }

//     return 0;
// }

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
    std::unordered_map<int, std::vector<std::string>> um = {
        {1, {"Apple", "Apricot", "Avocado"}}};

    // Add another item to key 1 later
    // um[1].push_back("Almond");

    // Guaranteed to get the last inserted item in O(1) time
    if (!um[1].empty()) {
        std::cout << "Last value: " << um[1].back() << "\n"; // Prints Almond
    }

    return 0;
}
