#include <leetcode.h>

// Time: O(nlogn)
// Space: O(1)
// Two pointers window size k
class Solution {
  public:
    int minimumDifference(vector<int> &nums, int k) {
        std::sort(nums.begin(), nums.end());

        int best = nums[k - 1] - nums[0];

        for (int i = k; i < nums.size(); i++) {
            best = min(best, nums[i] - nums[i - k + 1]);
        }

        return best;
    }
};

int main() {
    vector<int> nums1 = {90};
    std::cout << Solution().minimumDifference(nums1, 1) << std::endl;

    vector<int> nums2 = {9, 4, 1, 7};
    std::cout << Solution().minimumDifference(nums2, 2) << std::endl;
}