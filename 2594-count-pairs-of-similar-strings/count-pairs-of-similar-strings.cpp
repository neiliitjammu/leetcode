class Solution {
public:
    int similarPairs(vector<string>& words) {
        map<set<char>,int> ma;
        set<char> se;
        for(string s: words)
        {   se.clear();
            for(char x: s)
            {
               se.insert(x);
            }
            ma[se]++;
        }
        int ans = 0;
        for(pair<set<char>,int> x: ma)
        {
          ans += ((ma[x.first] * (ma[x.first] - 1))/2);
        }
        return ans;
    }
};