class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
      deque<int> idx;
      vector<int> ans;
      for(int i = 0; i < k; i++)
      {
          while(!idx.empty() and nums[idx.back()] < nums[i])
          {
            idx.pop_back();
          }
          idx.push_back(i);
      }
      ans.push_back(nums[idx.front()]);
      for(int i = 1; i <= nums.size() - k; i++)
      {
        while(!idx.empty() and nums[idx.back()] < nums[i + k - 1])
          {
            idx.pop_back();
          }
          idx.push_back(i + k - 1);
          while(!(idx.front() >= i and idx.front() <= i + k - 1))
          {
            idx.pop_front();
          }
         ans.push_back(nums[idx.front()]);
      }
      return ans;
    }
};