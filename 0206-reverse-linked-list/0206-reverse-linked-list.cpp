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
    ListNode* reverseList(ListNode* head) {
        if(!head) return nullptr;
        ListNode* prev=nullptr;
        ListNode* curr=head;
        ListNode* up=curr->next;
        while(curr){
            curr->next=prev;
            prev=curr;
            curr=up;
            if(up)up=up->next;
        }
        return prev;
    }
};