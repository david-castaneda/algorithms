#include <array>
#include <iostream>
#include <vector>

// pass by reference syntax
void printArr(int (&nums)[5]) {
    std::cout << "array: ";
    // iterating and size of array
    for (int i = 0; i < std::size(nums); i++) {
        std::cout << nums[i];
    }
    std::cout << std::endl;
}

void printVec(std::vector<int> &nums) {
    std::cout << "array: ";
    // iterating and size of vector
    for (int i = 0; i < nums.size(); i++) {
        std::cout << nums[i];
    }
    std::cout << std::endl;
}

int main() {
    //
    // Fixed sized C-style arrays
    //
    int nums[5] = {0}; // zero-filled array of size 5

    printArr(nums);

    // assigning values
    nums[0] = 1;
    nums[1] = 2;

    printArr(nums);

    std::swap(nums[1], nums[2]); // swap

    //
    // Auto sizing array aka. vector
    //
    std::vector<int> nums2(5, 0); // zero-filled array of size 5

    printVec(nums2);

    // Useful methods on a vector
    // nums2.at(1)
    // nums2.push_back(1)
    // nums2.empty()
    // std::swap(nums2[1], nums2[2]);
}