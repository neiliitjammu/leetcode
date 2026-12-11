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
typedef pair<int,int> l;
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<l,vector<l>,greater<l>> q;
        int s = lists.size();
        if(s == 0)
        {
            return NULL;
        }
        for(int i = 0; i < s; i++)
        {  ListNode* k = lists[i];
        if(lists[i] != NULL)
        {lists[i] = lists[i]->next;
          k->next = NULL;
            q.push({k->val,i});}
        }
        ListNode* a = NULL;
        ListNode* head = NULL;
        while(!q.empty())
        {   if(a == NULL)
            {a = new ListNode(q.top().first) ;
            head = a;
            a->next = NULL;
            }
            else
            {
                a->next = new ListNode(q.top().first);
                a = a->next;
                a->next = NULL;
            }
            if(lists[q.top().second] != NULL)
            {  int i = q.top().second;
                ListNode* k = lists[i];
        lists[i] = lists[i]->next;
          k->next = NULL;
          
            q.push({k->val,i});
        }
        q.pop();
            } 
            return head;
        }
        

    
};