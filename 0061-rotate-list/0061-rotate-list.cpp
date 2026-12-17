/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (!head || !head->next || k==0)
            return head;
        int len = 0;
        ListNode* temp = head;
        ListNode* last = nullptr;
        while (temp) {
            len++;
            if (!temp->next)
                last = temp;
            temp = temp->next;
        }
        k %= len;
        if(k==0) return head;
        int i = len - k-1;
        temp = head;
        while (i--) {
            temp = temp->next;
        }
        ListNode* newHead = temp->next;
        last->next=head;
        temp->next = nullptr;
        return newHead;
    }
};