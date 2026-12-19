class Solution {
public:
    int sqsum(vector<int> ans)
    {
        return ans[0]*ans[0] + ans[1]*ans[1];
    }

    typedef pair<int,vector<int>> p;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<p,vector<p>,greater<p>> q;
           for(int i = 0; i < points.size(); i++)
           {
            q.push({sqsum(points[i]),points[i]});
           }
           vector<vector<int>> ans; 
        for(int i = 0; i < k; i++)
        {
            ans.push_back(q.top().second);
            q.pop();
        }
        return ans;
    }
};