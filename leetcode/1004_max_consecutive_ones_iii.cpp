#include <leetcode.h>

// Time: O(n)
// Space: O(2)
// Sliding window
class Solution {
  public:
    int longestOnes(vector<int> &nums, int k) {
        int p1 = 0;
        int p2 = 0;
        int remaining = k;
        int best = 0;

        while (p2 < nums.size()) {
            // grow
            if (nums[p2] == 0) {
                remaining--;
            }

            // shrink
            while (remaining < 0) {
                if (nums[p1] == 0) {
                    remaining++; // reclaim
                }
                p1++;
            }

            // record
            best = max(best, p2 - p1 + 1);
            p2++;
        }

        return best;
    }
};

int main() {
    vector<int> nums1 = {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};
    std::cout << Solution().longestOnes(nums1, 2) << std::endl;

    vector<int> nums2 = {0, 0, 1, 1, 0, 0, 1, 1, 1, 0,
                         1, 1, 0, 0, 0, 1, 1, 1, 1};
    std::cout << Solution().longestOnes(nums2, 3) << std::endl;
}