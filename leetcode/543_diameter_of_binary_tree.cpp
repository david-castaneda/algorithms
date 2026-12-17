#include <leetcode.h>

// Time: O(n)
// Space: O(1)
class Solution {
  public:
    int diameterOfBinaryTree(TreeNode *root) {
        int ans = 0;
        auto dfs = [&](auto &self, TreeNode *node) -> int {
            if (!node) {
                return 0; // base case
            }
            int left = self(self, node->left);
            int right = self(self, node->right);
            ans = max(ans, left + right);
            return 1 + max(left, right);
        };
        dfs(dfs, root);
        return ans;
    }
};