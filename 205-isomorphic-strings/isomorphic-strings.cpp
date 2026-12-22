class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> m1;
        unordered_map<char,char> m2;
        for(int i = 0; i < s.size(); i++)
        {
            if(m1.contains(s[i]) and m1[s[i]] != t[i])
            {
                return false;
            }
            m1[s[i]] = t[i];
        }
        for(int i = 0; i < s.size(); i++)
        {
            if(m2.contains(t[i]) and m2[t[i]] != s[i])
            {
                return false;
            }
            m2[t[i]] = s[i];
        }
        return true;
    }
};