#include <unordered_map>
#include <vector>
using namespace std;

// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};

class Solution {
private:
    unordered_map<Node*, Node*> cloned;
    
    Node* dfs(Node* node) {
        if (node == nullptr) {
            return nullptr;
        }
        
        // 如果已经克隆过，直接返回克隆节点
        if (cloned.count(node)) {
            return cloned[node];
        }
        
        // 创建新节点
        Node* clone = new Node(node->val);
        cloned[node] = clone;  // 加入哈希表
        
        // 递归克隆所有邻居节点
        for (Node* neighbor : node->neighbors) {
            clone->neighbors.push_back(dfs(neighbor));
        }
        
        return clone;
    }
    
public:
    Node* cloneGraph(Node* node) {
        return dfs(node);
    }
};
// 时间复杂度：O(N + M)
// 空间复杂度：O(N)