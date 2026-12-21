class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mp;
        int i = 0, j = 0;
        int maxlen = 0;

        while(i < s.size())
        {
            if(mp.contains(s[i]))
            {
                int j_new = mp[s[i]] + 1;

                for(int k = j; k < j_new; k++)
                    mp.erase(s[k]);

                j = j_new;
            }
            else
            {
                mp[s[i]] = i;
                maxlen = max(maxlen, i - j + 1);
                i++;
            }
        }

        return maxlen;
    }
};