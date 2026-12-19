#include "testing_header.h"
#include <bits/stdc++.h>
using namespace std;

// // class Student {
// //   private:
// //     int id;
// //     string name;

// //   public:
// //     // Parameterized constructor
// //     Student(int i, string n) {
// //         id = i;
// //         name = n;
// //     }

// //     // Copy constructor
// //     Student(const Student &s) {
// //         id = s.id;
// //         name = s.name;
// //     }

// //     void display() {
// //         cout << "ID: " << id << endl;
// //         cout << "Name: " << name << endl;
// //     }
// // };

// // int main() {
// //     Student s1(101, "Aarsh");

// //     // Copy constructor is called
// //     Student s2(s1);
// //     Student s3(s1);

// //     cout << "Original Object:" << endl;
// //     s1.display();

// //     cout << "\nCopied Object:" << endl;
// //     s2.display();
// //     cout << "\nCopied Object:" << endl;
// //     s3.display();

// //     return 0;
// // }

// // #include <iostream>
// // using namespace std;

// // class Student {
// //   private:
// //     int id;
// //     static int count; // Static data member

// //   public:
// //     Student(int i) {
// //         id = i;
// //         count++;
// //     }

// //     void display() { cout << "Student ID: " << id << endl; }

// //     // Static member function
// //     static void showCount() { cout << "Total Students: " << count << endl;
// }
// // };

// // // Definition of static data member
// // int Student::count = 0;

// // int main() {
// //     Student s1(101);
// //     Student s2(102);
// //     Student s3(103);

// //     s1.display();
// //     s2.display();
// //     s3.display();

// //     Student::showCount();

// //     return 0;
// // }

// // #include <iostream>
// // #include <vector>
// // using namespace std;
// // int main() {
// //     vector<int> nums = {4, 1, 2, 1, 2};
// // 	// vector<int> nums = {1, 0, 1};
// // 	// int index_to_remove = 2;

// //     // cout << "capacity: " << nums.capacity() << endl;
// //     // for (int i = 0; i < nums.size(); i++) {
// //     //     if (i == index_to_remove)
// //     //         nums.erase(nums.begin() + index_to_remove);
// //     //     cout << nums.size() << endl;
// //     // }
// //     // cout << "capacity: " << nums.capacity() << endl;

// //     for (int i = 0, j = nums.size() - 1; i < nums.size(); i++) {
// //         if (nums[i] == nums[j]) {
// //             nums.erase(nums.begin() + i);
// //             nums.erase(nums.begin() + j);
// //         }
// //     }
// // 	cout << nums[0];

// //     return 0;
// // }

// int main() {
//     // int a = 3.14;
//     // int b = 22.31;
//     // float answer = b % a;
//     // std::cout << answer;

//     // int x = 10;
//     // int y;
//     // y = -x;
//     // cout << y;

//     // int x = 1;
//     // auto inc = [x]() mutable { return ++x; };
//     // cout << inc() << " " << inc() << " " << x;

//     int x = 5;
//     auto f = [=]() mutable {
//         x += 1;
//         return x;
//     };
//     cout << f();

//     return 0;
// }

// template <int N> int getVal() { return N * 2; }

// int main() {
//     constexpr int k = 5; // Must be constexpr (or const int for integral
//     types) int j = getVal<k>(); // Prints 10 cout << j; return 0;
// }

// class Animal {
//   public:
//     virtual void sound() { cout << "Animal sound" << endl; }
// };

// class Dog : public Animal {
//   public:
//     void sound(int x) { cout << "Bark" << endl; }
// };

// int main() {
//     Animal *a = new Dog();
//     a->sound();
//     return 0;
// }

int main() {
    // try {
    //     cout << 10 / 0;
    // } catch (const std::exception &e) {
    //     std::cerr << e.what() << '\n';
    // }
    // char x = 'b'-1;
    // cout << x;

    // double x = 10.2, y=-11.6;
    // double z = abs(x + y);
    // cout << z << endl;

    // map<int, int> demo_map;
    // demo_map[1] = 12;
    // demo_map[2] = 32;
    // demo_map[1] += 22;
    // demo_map[1] = 22;
    // cout << demo_map[1] << endl;

    // cout << add(4,6) << endl; // add() function from testing_header.cpp

    // int a = 6;
    // float b = 6.0f;

    // if (a == b) {
    //     std::cout << "int 6 and float 6.0f are SAME" << std::endl;
    // } else {
    //     std::cout << "int 6 and float 6.0f are NOT SAME" << std::endl;
    // }

    // float d = (2-1)/(4-1);
    // float d = 1 / 3;
    // float d = 1.0f / 3;
    // std::cout << d << std::endl;

    // int a = 5 - (-2);
    // std::cout << a << std::endl;

    // int x = 0 / 3;
    // std::cout << x << std::endl;

    std::cout << (1 - 4) / (4 - 1) <<endl;

    return 0;
}