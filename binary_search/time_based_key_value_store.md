# Time Based Key-Value Store (基于时间的键值存储)

## 题目描述
设计一个基于时间的键值数据结构，该结构可以在不同时间戳存储对应同一个键的多个值，并针对特定时间获取键对应的值。

实现 TimeMap 类：

- TimeMap() 初始化数据结构对象
- void set(String key, String value, int timestamp) 存储给定时间戳 timestamp 时的键 key 和值 value。
- String get(String key, int timestamp) 返回一个值，该值在之前调用了 set，其中 timestamp_prev <= timestamp 。如果有多个这样的值，它返回与最大 timestamp_prev 关联的值。如果没有值，则返回空字符串（""）。

## 解题思路
这道题需要设计一个支持时间戳的键值存储系统。

关键点：
1. 对于每个key，需要存储多个(timestamp, value)对
2. get操作需要找到小于等于给定timestamp的最大timestamp对应的value
3. timestamp是递增的（根据题目描述）

解法：
1. 使用哈希表存储key到(timestamp, value)列表的映射
2. set操作直接添加到列表末尾（因为timestamp是递增的）
3. get操作使用二分搜索在timestamp列表中查找小于等于给定timestamp的最大timestamp

对于二分搜索：
- 目标是找到小于等于target的最大元素
- 如果中间元素小于等于target，记录这个位置，并在右半部分继续搜索
- 如果中间元素大于target，在左半部分搜索

## 复杂度分析
- set操作：
  - 时间复杂度：O(1) - 直接添加到列表末尾
  - 空间复杂度：O(1)
  
- get操作：
  - 时间复杂度：O(log n) - 二分搜索，n是该key的timestamp数量
  - 空间复杂度：O(1)

## 关键点
- 使用哈希表+列表存储数据
- 利用timestamp递增的特性
- 二分搜索找小于等于目标值的最大元素