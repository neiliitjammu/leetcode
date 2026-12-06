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
            idx.push_back(q.front());
            q.pop();
            if(!q.size())
            {
                break;
            }
            q.push(q.front());
            q.pop();
        }
        vector<int> ans(deck.size());
        sort(deck.begin(),deck.end());
        for(int i = 0; i < deck.size(); i++)
        {
            ans[idx[i]] = deck[i];
        }
        return ans;
    }
};