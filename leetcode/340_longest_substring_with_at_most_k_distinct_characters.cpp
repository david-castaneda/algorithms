#include <leetcode.h>

// Time: O(n)
// Space: O(1)
class Solution {
  public:
    int lengthOfLongestSubstringKDistinct(string s, int k) {
        int p1 = 0;
        int p2 = 0;
        int best = 0;
        unordered_map<int, int> freq;

        while (p2 < s.length()) {
            freq[s[p2]]++;

            while (freq.size() > k) {
                if (freq[s[p1]] > 0) {
                    freq[s[p1]]--;
                }
                if (freq[s[p1]] == 0) {
                    freq.erase(s[p1]);
                }
                p1++;
            }

            best = max(best, p2 - p1 + 1);
            p2++;
        }

        return best;
    }
};

int main() {
    std::cout << Solution().lengthOfLongestSubstringKDistinct("eceba", 2)
              << std::endl;
    std::cout << Solution().lengthOfLongestSubstringKDistinct("aa", 1)
              << std::endl;
}