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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode* dummy = head->next;
        ListNode* prev = head;
        ListNode* curr = head->next;
        ListNode* last = nullptr;
        while(curr){
            ListNode* nextNode = curr->next;
            curr->next=prev;
            prev->next=nextNode;
            if(last) last->next=curr;
            last=prev;
            if(!nextNode || !nextNode->next) break;
            prev=nextNode;
            curr=prev->next;
        }
        return dummy;
    }
};