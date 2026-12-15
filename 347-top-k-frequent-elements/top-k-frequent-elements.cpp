class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        priority_queue<pair<int,int>> q;
        for(int x: nums)
        {
            map[x]++;
        }
        for(pair<int,int> p: map)
        {
           q.push({p.second,p.first});
           
        }
        int i = k;
        vector<int> ans;
        while(i--)
        {
          ans.push_back(q.top().second);
          q.pop();
        }
        return ans;
    }
};