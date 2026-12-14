class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_set<int> s;
        vector<int> ans;
        for(int i = 0; i < nums.size(); i++)
        {
            if((s.find(target - nums[i]) != s.end()))
            {
                ans.push_back(nums[i]);
                ans.push_back(target - nums[i]);
                break;
            }
            s.insert(nums[i]);
        }
        
        
     
        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == ans[0])
            {
                ans[0] = i;
                
                break;
            }
            
        }

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == ans[1] and i != ans[0])
            {
                ans[1] = i;
                break;
            }
            
        }

      
        return ans;
    }
};