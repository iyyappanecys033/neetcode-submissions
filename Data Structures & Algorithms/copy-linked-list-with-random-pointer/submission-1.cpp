/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        
        Node* temp=head;
        Node* s=nullptr;
        while(temp)
        {
            Node* nn=new Node(temp->val);
            s=temp->next;
            temp->next=nn;
            nn->next=s;

            temp=temp->next->next;
        }
        temp=head;
        while(temp)
        {
            if(temp->random)
            {
                temp->next->random=temp->random->next;
            }
          
            temp=temp->next->next;
        }
        temp=head;
        Node* nl=new Node(0);
        Node* curr=nl;
        while(temp)
        {
            curr->next=temp->next;
            temp->next=temp->next->next;
            curr=curr->next;
            temp=temp->next;
        }
        return nl->next;

    }
};
