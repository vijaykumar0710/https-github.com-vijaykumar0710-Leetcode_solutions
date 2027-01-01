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
ListNode* reversell(ListNode* head){
    ListNode* prev=nullptr;
    ListNode* curr=head;
    ListNode* nxt=head;
    while(curr){
        nxt=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nxt;
    }
    return prev;
}
    vector<int> nextLargerNodes(ListNode* head) {
        ListNode* temp=reversell(head);
        stack<int>st;
        vector<int>res;
        while(temp){
            while(!st.empty()&&temp->val>=st.top()) st.pop();
            if(st.empty()) res.push_back(0);
            else res.push_back(st.top());
            st.push(temp->val);
            temp=temp->next;
        }
        reverse(res.begin(),res.end());
        return res;
    }
};