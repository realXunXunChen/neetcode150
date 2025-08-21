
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
    int max_sum = -2147483648;

    int maxPathDown(TreeNode* root) {
        if (!root) {
            return 0;
        }
        int left = std::max(0, maxPathDown(root->left));
        int right = std::max(0, maxPathDown(root->right));
        max_sum = std::max(max_sum, root->val + left + right);
        return root->val + std::max(left, right);
    }

public:
    int maxPathSum(TreeNode* root) {
        maxPathDown(root);
        return max_sum;
    }
};
