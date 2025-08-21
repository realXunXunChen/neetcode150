#include <string>
#include <vector>
using namespace std;

class TrieNode {
public:
    bool isEnd;
    vector<TrieNode*> children;
    
    TrieNode() : isEnd(false), children(26, nullptr) {}
};

class WordDictionary {
private:
    TrieNode* root;
    
    bool searchHelper(string& word, int index, TrieNode* node) {
        if (index == word.length()) {
            return node->isEnd;
        }
        
        char c = word[index];
        if (c != '.') {
            // 普通字符
            int childIndex = c - 'a';
            if (node->children[childIndex] == nullptr) {
                return false;
            }
            return searchHelper(word, index + 1, node->children[childIndex]);
        } else {
            // 通配符，尝试所有子节点
            for (int i = 0; i < 26; i++) {
                if (node->children[i] != nullptr && 
                    searchHelper(word, index + 1, node->children[i])) {
                    return true;
                }
            }
            return false;
        }
    }
    
public:
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            if (node->children[index] == nullptr) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isEnd = true;
    }
    
    bool search(string word) {
        return searchHelper(word, 0, root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
// 时间复杂度：addWord是O(m)，search最坏是O(26^m)
// 空间复杂度：O(ALPHABET_SIZE × N × M)