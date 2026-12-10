class Solution {
public:
typedef tuple<double,int,int> v;
   
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
       priority_queue<v,vector<v>,greater<v>> p;
        for(int i = 0; i < points.size();i++)
        {
            p.push({((double)(sqrt((points[i][0] * points[i][0])+ (points[i][1] * points[i][1])))),points[i][0],points[i][1]});
        }
        
        vector<vector<int>> ans;
        for(int i = 1; i <= k; i++)
        {
           ans.push_back( {get<1>(p.top()),
    get<2>(p.top())});
           p.pop();
        }
        
        
        return ans;
    }
};