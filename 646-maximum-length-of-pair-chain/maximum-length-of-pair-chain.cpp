class Solution {
public:
      static bool cmp(const vector<int> &a, const vector<int> &b)
      {
         if(a[1] < b[1])
         {
            return true;
         }
         return false;
      }

    int findLongestChain(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), cmp);
        int ans = 0;
       
        int time = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++)
        {
           if(intervals[i][0] <= time)
           {
         
            ans++;
            
           }
           else
           {
            time = intervals[i][1];
           }
        }

        return intervals.size() -  ans;
    }
};