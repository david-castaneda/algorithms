#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Sliding window, running sum
class Solution {
  public:
    long long maximumSubarraySum(vector<int> &nums, int k) {
        int p1 = 0;
        int p2 = 0;
        long long best = 0;
        long long cur_sum = 0;
        unordered_map<long long, int> freq;

        while (p2 < nums.size()) {
            // grow
            freq[nums[p2]]++;
            cur_sum += nums[p2];

            // shrink
            while (freq[nums[p2]] > 1 || freq.size() > k) {
                freq[nums[p1]]--;
                cur_sum -= nums[p1];
                if (freq[nums[p1]] == 0) {
                    freq.erase(nums[p1]);
                }
                p1++;
            }

            // record
            if (freq.size() == k) {
                best = max(best, cur_sum);
            }
            p2++;
        }

        return best;
    }
};

int main() {
    vector<int> nums1 = {1, 5, 4, 2, 9, 9, 9};
    std::cout << Solution().maximumSubarraySum(nums1, 3) << std::endl;

    vector<int> nums2 = {4, 4, 4};
    std::cout << Solution().maximumSubarraySum(nums2, 3) << std::endl;
}