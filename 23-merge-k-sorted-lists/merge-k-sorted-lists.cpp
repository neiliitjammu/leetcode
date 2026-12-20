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
    typedef pair<int,ListNode*> l;
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<l,vector<l>,greater<l>> q;
        for(int i = 0; i < lists.size(); i++)
        {
            if(lists[i] != NULL)
            q.push({lists[i]->val,lists[i]});
        }
        ListNode* root = NULL;
        ListNode* temp = NULL;
        while(!q.empty())
        {
           if(root == NULL)
           {
             root = q.top().second;
             q.pop();
             if(root->next != NULL)
             {
                q.push({root->next->val,root->next});
             }
             temp = root;
             
           }
           else
           {
            ListNode* a = q.top().second;
              temp->next = a;
              temp = temp->next;
              
              q.pop();
              if(a->next != NULL)
              {
                q.push({a->next->val,a->next});
              }
              
           }
        }
        if(temp!= NULL)
        {
            temp->next = NULL;
        }
        return root;
    }
};