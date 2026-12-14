class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_set<int> s;
        unordered_set<int> s_old;
        unordered_set<int> found;
        int sum = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            s_old = s;
            s.insert(nums[i]);
            if(s_old.size() == s.size() or (found.find(nums[i]) != found.end()))
            {
                s.erase(nums[i]);
                found.insert(nums[i]);
            }
        }
        if(s.size() == 0)
        {
            return 0;
        }
        for(int x: s)
        {
            sum += x;
        }
        return sum;
    }
};