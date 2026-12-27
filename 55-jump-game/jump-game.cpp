class Solution {
public:
    bool canJump(vector<int>& nums) {
        int Max = 0;
        for(int i = 0; i < nums.size(); i++)
        {
            if(i > Max)
            {
                return false;
            }
            if(Max >= nums.size() - 1)
            {
                return true;
            }
           Max = max(i + nums[i], Max);
        }
        return false;
    }
};