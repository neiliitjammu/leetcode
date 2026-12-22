class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
       unordered_map<int,int> map;
       for(int x: nums)
       {
        map[x]++;
       } 
       for(pair<int,int> x: map)
       {
        if(x.second >= 2)
        {
            return true;
        }
       }
       return false;
    }
};