
#include <algorithm>

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
private:
    int count = 0;

    void dfs(TreeNode* root, int max_val) {
        if (!root) {
            return;
        }
        if (root->val >= max_val) {
            count++;
            max_val = root->val;
        }
        dfs(root->left, max_val);
        dfs(root->right, max_val);
    }

public:
    int goodNodes(TreeNode* root) {
        dfs(root, -10001);
        return count;
    }
};
