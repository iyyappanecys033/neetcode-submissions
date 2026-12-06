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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       
        ListNode* sol=new ListNode(0);
        ListNode* temp=sol;
        int carry=0;
        while(l1 && l2 ||carry)
        {
             
             int sum=0;
             int v1=0,v2=0;
             if(l1)
             {
                v1=l1->val;
                l1=l1->next;
             }
             if(l2)
             {
                v2=l2->val;
                l2=l2->next;
             }
              sum+=carry+v1+v2;
            ListNode* nn=new ListNode(sum%10);
            temp->next=nn;
            temp=temp->next;
            carry=sum/10;
        }
        if(l1)
        {
            temp->next=l1;
        }
        if(l2)
        {
            temp->next=l2;
        }
        return sol->next;
    }
};
