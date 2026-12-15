class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        unordered_map<int,int> map;
        for(int x: nums)
        {
            map[x]++;
        }
        double ans = 0;
        for(pair<int,int> p: map)
        {
            if(map.contains(p.first - k))
            {
               if((p.first - k) == (p.first))
               {
                int i = map[p.first];
                i--;
                while(i != 0)
                {
                    ans += i;
                    i--;
                }
               }
               else
               {
                ans += ((map[p.first] * map[p.first - k]) / 2.0);
               }
            }
            if(map.contains(p.first + k))
            {
                  if((p.first + k) == (p.first))
               {
                int i = map[p.first];
                i--;
                while(i != 0)
                {
                    ans += i;
                    i--;
                }
               }
               else
               {
                ans += ((map[p.first] * map[p.first + k]) / 2.0);
               }
            }
        }
        return (int)ans;
    }
};