#include <iostream>
#include <vector>

// Binary search is an efficient way to search elements
// in an ordered data structure (eg. array) by repeatedly
// cutting the array in halves.
// Time complexity: O(logn)
int main() {
    std::vector<int> nums = {-1, 0, 3, 5, 9, 12};
    int target = 9;

    // Left and right pointers
    int left = 0;
    int right = nums.size() - 1;

    while (left <= right) {
        // calculate mid dynamically
        int mid = (left + right) / 2;

        if (nums[mid] == target) {
            std::cout << "Index: " << mid << std::endl;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
}