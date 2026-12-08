class Solution {
public:
int first = -1;
int last = -1;

    void bs(vector<int>& nums, int target, int low, int high)
    {
        if(low <= high)
        {
            int mid = (low + high)/2;
            if(nums[mid] == target)
            {
                if(mid == 0 or nums[mid-1] != nums[mid])
                {
                    first = mid;
                }
                else
                {
                    bs(nums,target,low,mid-1);
                }
            }
            else if(nums[mid] > target)
            {
                bs(nums,target,low,mid-1);
            }
            else
            {
                bs(nums,target,mid+1,high);
            }
        }
    }

    void b(vector<int>& nums, int target, int low, int high)
    {
        if(low <= high)
        {
            int mid = (low + high)/2;
            if(nums[mid] == target)
            {
                if(mid == nums.size()-1 or nums[mid+1] != nums[mid])
                {
                    last = mid;
                }
                else
                {
                    b(nums,target,mid+1,high);
                }
            }
            else if(nums[mid] > target)
            {
                b(nums,target,low,mid-1);
            }
            else
            {
                b(nums,target,mid+1,high);
            }
        }
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        bs(nums,target,0,nums.size()-1);
        b(nums,target,0,nums.size()-1);
        return {first,last};
    }
};