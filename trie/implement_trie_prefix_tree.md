# Implement Trie (Prefix Tree) (实现 Trie (前缀树))

## 题目描述
Trie（发音类似 "try"）或者前缀树是一种树形数据结构，用于高效地存储和检索字符串数据集中的键。这一数据结构有相当多的应用情景，例如自动补完和拼写检查。

请你实现 Trie 类：

- Trie() 初始化前缀树对象。
- void insert(String word) 向前缀树中插入字符串 word 。
- boolean search(String word) 如果字符串 word 在前缀树中，返回 true（即，在检索之前已经插入）；否则，返回 false 。
- boolean startsWith(String prefix) 如果之前已经插入的字符串 word 的前缀之一为 prefix ，返回 true ；否则，返回 false 。

## 解题思路
Trie是一种专门处理字符串匹配的数据结构，特别适用于前缀匹配。

实现要点：
1. TrieNode节点结构：
   - 一个布尔值标记是否是单词结尾
   - 一个子节点数组（通常26个字母）
   
2. insert操作：
   - 从根节点开始，逐个字符遍历单词
   - 如果字符对应的子节点不存在，则创建新节点
   - 遍历结束后，标记最后一个节点为单词结尾

3. search操作：
   - 从根节点开始，逐个字符遍历单词
   - 如果字符对应的子节点不存在，返回false
   - 遍历结束后，检查最后一个节点是否标记为单词结尾

4. startsWith操作：
   - 从根节点开始，逐个字符遍历前缀
   - 如果字符对应的子节点不存在，返回false
   - 遍历结束后，返回true

## 复杂度分析
- 时间复杂度：
  - insert: O(m) - m是单词长度
  - search: O(m) - m是单词长度
  - startsWith: O(m) - m是前缀长度
- 空间复杂度：O(ALPHABET_SIZE × N × M) - N是单词数，M是平均单词长度

## 关键点
- TrieNode节点的设计
- 正确实现三种操作
- 处理边界情况