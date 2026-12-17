#include <leetcode.h>

// Time: O(n)
// Space: O(n)
// Level-traversal
class Solution {
  public:
    vector<int> rightSideView(TreeNode *root) {
        if (!root) {
            return {};
        }

        queue<TreeNode *> q;
        q.push(root);

        vector<int> ans;
        while (!q.empty()) {
            int level_size = q.size();

            for (int i = 0; i < level_size; i++) {
                auto node = q.front();
                q.pop();

                if (node->left) {
                    q.push(node->left);
                }
                if (node->right) {
                    q.push(node->right);
                }
                if (i == level_size - 1) {
                    ans.push_back(node->val);
                }
            }
        }

        return ans;
    }
};