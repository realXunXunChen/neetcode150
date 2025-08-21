#include <vector>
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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* current = head;
        
        // 逐个反转节点的指针方向
        while (current != NULL) {
            ListNode* next = current->next;  // 保存下一个节点
            current->next = prev;            // 反转当前节点的指针
            prev = current;                  // 移动prev指针
            current = next;                  // 移动current指针
        }
        
        return prev;  // prev成为新的头节点
    }
};
// 时间复杂度：O(n)
// 空间复杂度：O(1)