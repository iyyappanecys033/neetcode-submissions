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
        if(!head || !head->next)
        {
            return nullptr;
        }
        
        int len=0;
        ListNode* temp=head;
        while(temp)
        {
            len++;
            temp=temp->next;
        }
        if(n==len)
        {
            return head->next; 
        }
        
        ListNode* curr=head;
        for(int i=0;i<len-n-1;i++)
        {
           curr=curr->next;
        }
     
        if(curr->next)
        {
            curr->next=curr->next->next;
        }else{
            curr->next=nullptr;
        }
       
        return head;
    }
};
