class Solution {
public:
    void generate(int i, vector<int> &ans, vector<vector<int>> &power, vector<int> &arr)
    {
        if(i == arr.size())
        {
            power.push_back(ans);
            return;
        }
        ans.push_back(arr[i]);
        generate(i + 1, ans, power, arr);
        ans.pop_back();
        generate(i + 1, ans, power, arr);
    }

    vector<vector<int>> subsets(vector<int>& arr) {
        vector<int> ans;
        vector<vector<int>> power;
        generate(0,ans,power,arr);
        return power;
    }
};