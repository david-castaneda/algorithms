#include <leetcode.h>

class Solution {
  public:
    int lengthOfLongestSubstring(string s) {
        int p1 = 0;
        int p2 = 0;
        int best = 0;
        unordered_map<char, int> freq;

        while (p2 < s.length()) {
            // grow
            freq[s[p2]]++;

            // shrink
            while (freq[s[p2]] > 1) {
                freq[s[p1]]--;
                if (freq[s[p1]] == 0) {
                    freq.erase(s[p1]);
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
    std::cout << Solution().lengthOfLongestSubstring("abcabcbb") << std::endl;
    std::cout << Solution().lengthOfLongestSubstring("bbbbb") << std::endl;
    std::cout << Solution().lengthOfLongestSubstring("pwwkew") << std::endl;
}