#include <vector>
using namespace std;

class UnionFind {
private:
    vector<int> parent;
    vector<int> rank;
    
public:
    UnionFind(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  // 路径压缩
        }
        return parent[x];
    }
    
    bool unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);
        
        if (rootX == rootY) {
            return false;  // 已经在同一集合中，有环
        }
        
        // 按秩合并
        if (rank[rootX] < rank[rootY]) {
            swap(rootX, rootY);
        }
        parent[rootY] = rootX;
        if (rank[rootX] == rank[rootY]) {
            rank[rootX]++;
        }
        
        return true;
    }
};

class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        // 树必须有n-1条边
        if (edges.size() != n - 1) {
            return false;
        }
        
        UnionFind uf(n);
        
        // 检查是否有环
        for (const auto& edge : edges) {
            if (!uf.unite(edge[0], edge[1])) {
                return false;  // 有环
            }
        }
        
        return true;
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(n)