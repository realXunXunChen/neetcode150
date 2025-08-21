
#include <vector>
#include <string>
#include <unordered_set>

class TrieNode {
public:
    TrieNode* children[26];
    std::string word;

    TrieNode() {
        for (int i = 0; i < 26; ++i) {
            children[i] = nullptr;
        }
    }
};

class Solution {
private:
    void dfs(std::vector<std::vector<char>>& board, int i, int j, TrieNode* p, std::vector<std::string>& result) {
        char c = board[i][j];
        if (c == '#' || !p->children[c - 'a']) {
            return;
        }
        p = p->children[c - 'a'];
        if (p->word.size() > 0) {
            result.push_back(p->word);
            p->word = "";
        }

        board[i][j] = '#';
        if (i > 0) dfs(board, i - 1, j, p, result);
        if (j > 0) dfs(board, i, j - 1, p, result);
        if (i < board.size() - 1) dfs(board, i + 1, j, p, result);
        if (j < board[0].size() - 1) dfs(board, i, j + 1, p, result);
        board[i][j] = c;
    }

public:
    std::vector<std::string> findWords(std::vector<std::vector<char>>& board, std::vector<std::string>& words) {
        TrieNode* root = new TrieNode();
        for (std::string& word : words) {
            TrieNode* p = root;
            for (char c : word) {
                int i = c - 'a';
                if (!p->children[i]) {
                    p->children[i] = new TrieNode();
                }
                p = p->children[i];
            }
            p->word = word;
        }

        std::vector<std::string> result;
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                dfs(board, i, j, root, result);
            }
        }
        return result;
    }
};
