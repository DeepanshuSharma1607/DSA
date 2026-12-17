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
    ListNode* removeElements(ListNode* head, int val) {
        vector<ListNode*>st;
        ListNode* temp = head;
        while(temp){
            if(temp->val!=val) st.push_back(temp);
            temp=temp->next;
        }
        if(st.empty()) return nullptr;
        head=st[0];
        temp=head;
        int i=1;
        while(i<st.size()){
            temp->next=st[i];
            i++;
            temp=temp->next;
        }
        temp->next=nullptr;
        return head;
    }
};