class Solution {
public:
      static bool cmp(vector<int> &a, vector<int> &b)
   {
      return a[1] > b[1];
   }
    int maximumUnits(vector<vector<int>>& nums, int s) {
        sort(nums.begin(), nums.end(), cmp);
        int size = 0;
        int i = 0;
        int loot = 0;
        while(size < s and i < nums.size())
        {
           loot += nums[i][1];
           nums[i][0]--;
           size++;
           if(nums[i][0] == 0)
           {
            i++;
           }
        }
        return loot;
    }
};