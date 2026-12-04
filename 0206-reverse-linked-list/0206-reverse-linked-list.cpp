class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev=NULL;
        ListNode* curr=head;
        ListNode* nxt=head;
        while(curr){
           nxt=nxt->next;
           curr->next=prev;
           prev=curr;
           curr=nxt;
        }
        return prev;
    }
};