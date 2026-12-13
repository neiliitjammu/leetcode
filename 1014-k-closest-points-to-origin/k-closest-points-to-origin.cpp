class Solution {
public:
    typedef pair<double,pair<int,int>> p;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<p,vector<p>,greater<p>> q;
        for(int i = 0; i < points.size(); i++)
        {
            q.push({((points[i][0] * points[i][0]) + (points[i][1] * points[i][1])),{points[i][0],points[i][1]}});
        }
        vector<vector<int>> ans;
        for(int i = 1; i <= k; i++)
        {
            ans.push_back({q.top().second.first,q.top().second.second});
            q.pop();
        }
        return ans;
    }
};