
#include <vector>
#include <unordered_map>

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
    TreeNode* build(const std::vector<int>& preorder, int& preorder_index, const std::vector<int>& inorder, int inorder_start, int inorder_end, std::unordered_map<int, int>& inorder_map) {
        if (inorder_start > inorder_end) {
            return nullptr;
        }
        int root_val = preorder[preorder_index++];
        TreeNode* root = new TreeNode(root_val);
        int inorder_index = inorder_map[root_val];
        root->left = build(preorder, preorder_index, inorder, inorder_start, inorder_index - 1, inorder_map);
        root->right = build(preorder, preorder_index, inorder, inorder_index + 1, inorder_end, inorder_map);
        return root;
    }

public:
    TreeNode* buildTree(std::vector<int>& preorder, std::vector<int>& inorder) {
        std::unordered_map<int, int> inorder_map;
        for (int i = 0; i < inorder.size(); ++i) {
            inorder_map[inorder[i]] = i;
        }
        int preorder_index = 0;
        return build(preorder, preorder_index, inorder, 0, inorder.size() - 1, inorder_map);
    }
};
