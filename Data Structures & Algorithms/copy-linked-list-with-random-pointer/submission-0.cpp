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
        unordered_map<Node*,Node*>mp;
        Node* temp=head;
        Node* h2=new Node(0);
        Node* dummy=h2;
        while(temp)
        {
            Node* nn=new Node(temp->val);
            
            mp[temp]=nn;
            temp=temp->next;
            dummy->next=nn;
            dummy=dummy->next;
            
        }
        temp=head;
        Node* s;
        while(temp)
        {
            s=mp[temp];
            s->next=mp[temp->next];
            s->random=mp[temp->random];
            temp=temp->next;
        }
        return h2->next;

    }
};
