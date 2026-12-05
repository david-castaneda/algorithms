#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Sliding window
class Solution {
  public:
    int minOperations(vector<int> &nums, int x) {
        int n = nums.size();
        int p1 = 0;
        int p2 = 0;
        int best = INT_MAX;
        int cur_sum = 0;
        long long total_sum = std::accumulate(nums.begin(), nums.end(), 0LL);

        if (total_sum - x < 0) {
            return -1;
        }

        while (p2 < nums.size()) {
            // grow
            cur_sum += nums[p2];

            // shrink
            while (cur_sum > total_sum - x) {
                cur_sum -= nums[p1];
                p1++;
            }

            // record
            if (cur_sum == total_sum - x) {
                best = min(best, n - p2 + p1 - 1);
            }

            p2++;
        }

        if (best == INT_MAX) {
            return -1;
        }

        return best;
    }
};

int main() {
    vector<int> nums1 = {1, 1, 4, 2, 3};
    std::cout << Solution().minOperations(nums1, 5) << std::endl;

    vector<int> nums2 = {5, 6, 7, 8, 9};
    std::cout << Solution().minOperations(nums2, 4) << std::endl;
}