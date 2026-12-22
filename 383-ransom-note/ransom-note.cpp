class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> s1;
        unordered_map<char,int> s2;
        for(char s: ransomNote)
        {
            s1[s]++;
        }
        for(char s: magazine)
        {
            s2[s]++;
        }
        for(pair<char,int> s: s1)
        {
            if(s2[s.first] < s1[s.first])
            {
                return false;
            }
        }
        return true;
    }
};