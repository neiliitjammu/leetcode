class Solution {
public:
int idx = -1;
    void bs(vector<int>& nums, int target, int low, int high)
    {
        if(low < high)
        {
            int mid = (low + high)/2;
            if(nums[mid] == target)
            {
                idx = mid;
            }
            else if(nums[mid] >= target)
            {
                bs(nums,target,low,mid-1);
            }
            else
            {
                bs(nums,target,mid+1,high);
            }
        }
        else
        {
            if(nums[low] == target)
            {
                idx = low;
            }
            else if(nums[low] < target)
            {
                idx = low + 1;
            }
            else
            {
                idx = low;
            }
        }
    }

    int searchInsert(vector<int>& nums, int target) {
        bs(nums,target,0,nums.size()-1);
        return idx;
    }
};