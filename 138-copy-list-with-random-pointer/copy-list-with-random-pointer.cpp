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
        unordered_map<Node*,Node*> rand;
        Node* a;
        
        a = head;
        Node *k = NULL;
        Node *temp = NULL;
        while(a != NULL)
        {
            if(k == NULL)
            {   
                k = new Node(a->val);
                temp = k;
               
            }
            else
            {
                temp->next = new Node(a->val);
                temp = temp->next;
            }
             rand[a] = temp;
             a = a->next;
        }
        a = head;
        temp = k;
        while(a != NULL)
        {
            if(a->random != NULL)
            {
                temp->random = rand[a->random];
            }
            a = a->next;
            temp = temp->next;
        }
        return k;
    }
};