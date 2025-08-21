
#include <vector>

class Solution {
private:
    int find(std::vector<int>& parent, int i) {
        if (parent[i] == i) {
            return i;
        }
        return parent[i] = find(parent, parent[i]);
    }

    void unite(std::vector<int>& parent, int i, int j, int& count) {
        int root_i = find(parent, i);
        int root_j = find(parent, j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
            count--;
        }
    }

public:
    int countComponents(int n, std::vector<std::vector<int>>& edges) {
        std::vector<int> parent(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }
        int count = n;

        for (auto& edge : edges) {
            unite(parent, edge[0], edge[1], count);
        }

        return count;
    }
};
