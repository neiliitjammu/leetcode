class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        
        int ans = 0;
        int i = 0;
        int j;
        while(i < (nums.size()-1))
        {
            j = i + 1;
            while(j < nums.size())
            {
               if(abs(nums[j] - nums[i]) == k)
               {
                ans++;
               }
               j++;
            }
            i++;
        }
        return ans;
    }
};