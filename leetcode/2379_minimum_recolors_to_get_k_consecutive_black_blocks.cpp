#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Sliding window fixed size
class Solution {
  public:
    int minimumRecolors(string blocks, int k) {
        int windowCount = 0;
        // fixed window of size k
        for (int i = 0; i < k; i++) {
            if (blocks[i] == 'W') {
                windowCount++;
            }
        }

        int best = windowCount;
        for (int i = k; i < blocks.length(); i++) {
            if (blocks[i] == 'W') {
                windowCount++;
            }
            if (blocks[i - k] == 'W') {
                windowCount--;
            }
            best = min(best, windowCount);
        }

        return best;
    }
};

int main() {
    std::cout << Solution().minimumRecolors("WBBWWBBWBW", 7) << std::endl;
    std::cout << Solution().minimumRecolors("WBWBBBW", 2) << std::endl;
}