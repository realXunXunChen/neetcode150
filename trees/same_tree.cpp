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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // 两个节点都为空
        if (p == nullptr && q == nullptr) {
            return true;
        }
        
        // 一个节点为空另一个不为空
        if (p == nullptr || q == nullptr) {
            return false;
        }
        
        // 两个节点值不相等
        if (p->val != q->val) {
            return false;
        }
        
        // 递归比较左子树和右子树
        return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
    }
};
// 时间复杂度：O(min(m,n))
// 空间复杂度：O(min(m,n))