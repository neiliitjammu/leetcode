class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        queue<int> q;
        for(int i = 0; i < deck.size(); i++)
        {
            q.push(i);
        }
        vector<int> idx;
        while(q.size())
        {
            if(q.size() != 1)
            {
                idx.push_back(q.front());
                q.pop();
                q.push(q.front());
                q.pop();
            }
            else
            {
                idx.push_back(q.front());
                q.pop();
            }
        }
        sort(deck.begin(),deck.end());
        vector<int> ans(deck.size());
        for(int i = 0; i < deck.size(); i++)
        {
            ans[idx[i]] = deck[i];
        }
        return ans;
    }
};