class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        vector<int> ans;
        for(int x: nums)
        {
            map[x]++;
        }
        priority_queue<pair<int,int>> q;
        for(pair<int,int> p: map)
        {
            q.push({p.second,p.first});
        }
        for(int i = 0; i < k; i++)
        {
            ans.push_back(q.top().second);
            q.pop();
        }
        return ans;
    }
};