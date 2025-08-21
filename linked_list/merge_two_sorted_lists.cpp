#include <algorithm>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // 创建虚拟头节点简化操作
        ListNode dummy(0);
        ListNode* current = &dummy;
        
        // 比较两个链表的节点，将较小的节点连接到结果链表
        while (list1 != NULL && list2 != NULL) {
            if (list1->val <= list2->val) {
                current->next = list1;
                list1 = list1->next;
            } else {
                current->next = list2;
                list2 = list2->next;
            }
            current = current->next;
        }
        
        // 将剩余的节点连接到结果链表
        current->next = (list1 != NULL) ? list1 : list2;
        
        return dummy.next;
    }
};
// 时间复杂度：O(m + n)
// 空间复杂度：O(1)