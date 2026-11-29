#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Two pointers coverging
class Solution {
  public:
    int maxArea(vector<int> &height) {
        int i = 0;
        int j = height.size() - 1;
        int best = 0;

        while (i < j) {
            int area = (j - i) * min(height[i], height[j]);
            best = max(best, area);
            if (height[i] == height[j]) {
                i++;
                j--;
            } else if (height[i] > height[j]) {
                j--; // move right inwards
            } else {
                i++; // moved left outwards
            }
        }

        return best;
    }
};

int main() {
    vector<int> h1 = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    std::cout << Solution().maxArea(h1) << std::endl;

    vector<int> h2 = {1, 1};
    std::cout << Solution().maxArea(h2) << std::endl;
}