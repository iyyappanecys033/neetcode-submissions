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
    ListNode* reverseList(ListNode* head){
       ListNode* prev=nullptr;
       ListNode* curr=head;
       ListNode* next=nullptr;
       while(curr)
       {
         next=curr->next;
         curr->next=prev;
         prev=curr;
         curr=next;
       }
       return prev;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next || !head->next->next)
        {
            return;
        }
         //findmiddle
         ListNode* slow=head;
         ListNode* fast=head;
         while(fast && fast->next)
         {
            slow=slow->next;
            fast=fast->next->next;
         }
          //split the list

          ListNode* l2=slow->next;
          slow->next=nullptr;
          ListNode* temp=head;
          ListNode* l=reverseList(l2);
          while(l)
          {
            ListNode* next1=temp->next;
            ListNode* next2=l->next;
            temp->next=l;
            l->next=next1;
            
            temp=next1;
            l=next2;

          }


        }
};
