
#include <vector>

class Solution {
private:
    int find(std::vector<int>& parent, int i) {
        if (parent[i] == i) {
            return i;
        }
        return parent[i] = find(parent, parent[i]);
    }

    void unite(std::vector<int>& parent, int i, int j) {
        int root_i = find(parent, i);
        int root_j = find(parent, j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }

public:
    std::vector<int> findRedundantConnection(std::vector<std::vector<int>>& edges) {
        int n = edges.size();
        std::vector<int> parent(n + 1);
        for (int i = 1; i <= n; ++i) {
            parent[i] = i;
        }

        for (auto& edge : edges) {
            if (find(parent, edge[0]) == find(parent, edge[1])) {
                return edge;
            }
            unite(parent, edge[0], edge[1]);
        }

        return {};
    }
};
