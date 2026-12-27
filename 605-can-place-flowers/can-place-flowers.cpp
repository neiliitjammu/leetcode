class Solution {
public:
    bool canPlaceFlowers(vector<int>& nums, int n) {
        int i = 0;
        if(n == 0)
        {
            return true;
        }
        if(nums.size() == 1)
        {
            if(n > 1)
            {
                return false;
            }
            else
            {
                return !nums[0];
            }
        }
        while(i < nums.size() and n > 0)
        {
            if(nums[i] == 0 and (i - 1 < 0) and ((i + 1) < nums.size()) and (nums[i+1] != 1))
            {
                nums[i] = 1;
                n--;
                i += 2;
            }
            else if(nums[i] == 0 and (i - 1 >= 0) and (nums[i-1] != 1) and ((i + 1) >= nums.size()))
            {
                nums[i] = 1;
                n--;
                i += 2;
            }
            else if(nums[i] == 0 and (i - 1 >= 0) and (nums[i-1] != 1) and ((i + 1) < nums.size()) and (nums[i+1] != 1))
            {
                nums[i] = 1;
                n--;
                i += 2;
            }
            else
            {
                i++;
            }
        }
        if(n != 0)
        {
            return false;
        }
        return true;
    }
};