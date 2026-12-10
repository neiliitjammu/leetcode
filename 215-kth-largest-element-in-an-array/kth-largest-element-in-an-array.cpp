class Solution {
public:
    int findKthLargest(vector<int>& stones, int k) {
        priority_queue<int> game;
        int n = stones.size();
        while(n--)
        {
            game.push(stones[n]);
        }
        for(int i = 1; i < k; i++)
        {
            game.pop();
        }
        return game.top();
    }
};