class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> map;
        string k;
        for(int i = 0; i < strs.size(); i++)
        {   k = strs[i];
            sort(strs[i].begin(),strs[i].end());
            if(map.contains(strs[i]))
            {
                map[strs[i]].push_back(k);
            }
            else
            {
                map.insert({strs[i],{k}});
            }
        }
        vector<vector<string>> ans;
        for(pair<string,vector<string>> a: map)
        {
            ans.push_back({a.second});
        }
        return ans;
    }
};