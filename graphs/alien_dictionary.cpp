
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <algorithm>

class Solution {
private:
    bool dfs(char c, std::unordered_map<char, std::unordered_set<char>>& adj, std::unordered_map<char, bool>& visited, std::string& result) {
        visited[c] = true;
        for (char neighbor : adj[c]) {
            if (visited.find(neighbor) == visited.end()) {
                if (dfs(neighbor, adj, visited, result)) {
                    return true;
                }
            } else if (visited[neighbor]) {
                return true;
            }
        }
        visited[c] = false;
        result += c;
        return false;
    }

public:
    std::string alienOrder(std::vector<std::string>& words) {
        std::unordered_map<char, std::unordered_set<char>> adj;
        std::unordered_set<char> chars;
        for (std::string& word : words) {
            for (char c : word) {
                chars.insert(c);
            }
        }

        for (int i = 0; i < words.size() - 1; ++i) {
            std::string w1 = words[i];
            std::string w2 = words[i + 1];
            int min_len = std::min(w1.length(), w2.length());
            if (w1.length() > w2.length() && w1.substr(0, min_len) == w2.substr(0, min_len)) {
                return "";
            }
            for (int j = 0; j < min_len; ++j) {
                if (w1[j] != w2[j]) {
                    adj[w1[j]].insert(w2[j]);
                    break;
                }
            }
        }

        std::unordered_map<char, bool> visited;
        std::string result;
        for (char c : chars) {
            if (visited.find(c) == visited.end()) {
                if (dfs(c, adj, visited, result)) {
                    return "";
                }
            }
        }

        std::reverse(result.begin(), result.end());
        return result;
    }
};
