#include <leetcode.h>

// Time: O(n)
// Space: O(1)
// Two pointer convergence (left,right)
class Solution {
  public:
    int trap(vector<int> &height) {
        int left = 0;
        int right = height.size() - 1;

        int maxLeft = 0;
        int maxRight = 0;

        int total = 0;

        while (left < right) {
            maxLeft = max(maxLeft, height[left]);
            maxRight = max(maxRight, height[right]);

            if (maxLeft <= maxRight) {
                total += maxLeft - height[left];
                left++;
            } else {
                total += maxRight - height[right];
                right--;
            }
        }

        return total;
    }
};

int main() {
    vector<int> height1 = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    std::cout << Solution().trap(height1) << std::endl;

    vector<int> height2 = {4, 2, 0, 3, 2, 5};
    std::cout << Solution().trap(height2) << std::endl;
}