#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Three pointers (low, mid, high)
class Solution {
  public:
    vector<int> threeValuePartition(vector<int> &nums) {
        int low = 0;
        int mid = 0;
        int high = nums.size() - 1;

        while (mid <= high) {
            if (nums[mid] == 0) {
                swap(nums[low], nums[mid]);
                low++;
                mid++;
            } else if (nums[mid] == 1) {
                mid++;
            } else {
                swap(nums[mid], nums[high]);
                high--;
            }
        }

        return nums;
    }
};

int main() {
    vector<int> nums1 = {2, 0, 2, 1, 1, 0};
    std::cout << Solution().threeValuePartition(nums1) << std::endl;

    vector<int> nums2 = {2, 0, 1};
    std::cout << Solution().threeValuePartition(nums2) << std::endl;
}