class Solution {
public:
typedef pair<int,int> p;
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int> ans;
        priority_queue<p,vector<p>,greater<p>> q;
        for(int i = 0; i < arr.size(); i++)
        {
            q.push({abs(arr[i] - x),arr[i]});
        }
        for(int i = 0; i < k; i++)
        {
            ans.push_back(q.top().second);
            q.pop();
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};