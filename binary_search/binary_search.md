# Binary Search (二分查找)

## 题目描述
给定一个 n 个元素有序的（升序）整型数组 nums 和一个目标值 target ，写一个函数搜索 nums 中的 target，如果目标值存在返回下标，否则返回 -1。

## 解题思路
二分查找是一种在有序数组中查找特定元素的高效算法。

基本思路：
1. 设置左边界(left)为0，右边界(right)为数组长度-1
2. 当left <= right时：
   - 计算中间位置 mid = left + (right - left) / 2 （避免整数溢出）
   - 如果nums[mid]等于target，返回mid
   - 如果nums[mid]小于target，说明target在右半部分，更新left = mid + 1
   - 如果nums[mid]大于target，说明target在左半部分，更新right = mid - 1
3. 如果循环结束仍未找到，返回-1

## 复杂度分析
- 时间复杂度：O(log n) - 每次都将搜索范围减半
- 空间复杂度：O(1) - 只使用了常数额外空间

## 关键点
- 数组必须是有序的
- 正确计算中间位置以避免整数溢出
- 正确更新边界指针
- 循环终止条件是left <= right