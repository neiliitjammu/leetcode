class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> r;
        unordered_map<char,int> m;

        for(char c: ransomNote)
        {
            r[c]++;
        }
        for(char c: magazine)
        {
            m[c]++;
        }

        for(pair<char,int> c: r)
        {
            if(m.contains(c.first) and m[c.first] >= r[c.first])
            {
                continue;
            }
            else
            {
                return false;
            }
        }
        return true;
    }
};