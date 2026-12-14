class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int> map;
        int ans = 0;
        for(int i: nums)
        {
            map[i]++;
        }
        for(pair<int,int> i : map)
        {
            if(i.second == 1)
            {
              ans += i.first;
              
            }
        }
        return ans;
    }
};