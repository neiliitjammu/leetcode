class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> game;
        int n = stones.size();
        while(n--)
        {
            game.push(stones[n]);
        }
        while(game.size() > 1)
        {
            int y = game.top();
            game.pop();
            int x = game.top();
            game.pop();
            if(x == y)
            {
                game.push(0);
            }
            else
            {
                game.push(y-x);
            }
        }
        return game.top();
    }
};