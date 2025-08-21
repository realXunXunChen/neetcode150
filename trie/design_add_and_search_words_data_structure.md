# Design Add and Search Words Data Structure (添加与搜索单词 - 数据结构设计)

## 题目描述
请你设计一个数据结构，支持添加新单词和查找字符串是否与任何先前添加的字符串匹配。

实现词典类 WordDictionary：

- WordDictionary() 初始化词典对象
- void addWord(word) 将 word 添加到数据结构中，之后可以对它进行匹配
- bool search(word) 如果数据结构中存在字符串与 word 匹配，则返回 true；否则，返回 false。word 中可能包含一些 '.'，每个 '.' 都可以表示任何一个字母。

## 解题思路
这是Trie的扩展应用，需要支持通配符'.'的搜索。

实现要点：
1. 使用Trie存储单词
2. addWord操作与标准Trie的insert操作相同
3. search操作需要处理通配符'.'：
   - 如果字符是字母，正常搜索
   - 如果字符是'.'，需要尝试所有子节点

实现细节：
- TrieNode节点结构与标准Trie相同
- search操作使用递归实现，处理通配符情况
- 当遇到'.'时，递归搜索所有子节点

## 复杂度分析
- 时间复杂度：
  - addWord: O(m) - m是单词长度
  - search: O(26^m) - 最坏情况下所有字符都是'.'
- 空间复杂度：O(ALPHABET_SIZE × N × M) - N是单词数，M是平均单词长度

## 关键点
- Trie的扩展应用
- 递归处理通配符
- 正确实现搜索逻辑