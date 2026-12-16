class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,char> map1;
        unordered_map<char,char> map2;

        for(int i = 0; i < s.size(); i++)
        {
            if(map1.contains(s[i]) and t[i] != map1[s[i]])
            {
                return false;
            }
            else
            {
                map1[s[i]] = t[i];
            }
            if(map2.contains(t[i]) and s[i] != map2[t[i]])
            {
                return false;
            }
            else
            {
                map2[t[i]] = s[i];
            }
        }
        return true;
    }
};