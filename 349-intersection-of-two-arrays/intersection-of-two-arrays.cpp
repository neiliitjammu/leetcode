class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1;
        vector<int> ans;
        unordered_set<int> s2;
        for(int x: nums1)
        {
            s1.insert(x);
        }
        for(int x: nums2)
        {
            if(s1.contains(x))
            {
              ans.push_back(x);
            }
        }
        s1.clear();
        for(int x: ans)
        {
            s1.insert(x);
        }
        ans.clear();
        for(int x: s1)
        {
            ans.push_back(x);
        }
        return ans;
    }
};