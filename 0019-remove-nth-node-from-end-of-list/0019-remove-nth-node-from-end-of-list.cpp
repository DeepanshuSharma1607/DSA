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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* slow = head;
        ListNode* fast = head;
        int len = 1;
        while (fast && fast->next) {
            len++;
            slow = slow->next;
            fast = fast->next->next;
        }
        len *= 2;
        len = !fast ? len - 2 : len - 1;
        int i = 1;
        ListNode* temp = head;
        if(n==len) return head->next;
        while (i < len - n) {
            temp = temp->next;
            i++;
        }
        ListNode* del = temp->next;
        temp->next = del->next;
        delete del;
        return head;
    }
};