class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(int x: nums)
        {
            if(s.contains(x))
            {
                return true;
            }
            s.insert(x);
        }
        return false;
    }
};