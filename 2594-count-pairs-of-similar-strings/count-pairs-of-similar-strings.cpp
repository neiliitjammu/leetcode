class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_set<char> s;
         vector<pair<string,unordered_set<char>>> pairs;
         for(int i = 0; i < words.size(); i++)
         {
           for(int j = 0; j < words[i].size(); j++)
           {
             s.insert(words[i][j]);
           }
           pairs.push_back({words[i],s});
           s.clear();
         }
         int ans = 0;
         int i = 0;
         int j = 0;
         while(i < pairs.size())
         {   j = i + 1;
              while(j < pairs.size())
              {
                if(pairs[i].second == pairs[j].second)
                {
                    ans++;
                }
                j++;
              }
              i++;
         }
         return ans;
    }
};