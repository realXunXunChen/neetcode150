#include <algorithm>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        // 递归终止条件
        if (root == nullptr) {
            return nullptr;
        }
        
        // 递归处理左右子树
        TreeNode* left = invertTree(root->left);
        TreeNode* right = invertTree(root->right);
        
        // 交换左右子树
        root->left = right;
        root->right = left;
        
        return root;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(h)，h是树的高度