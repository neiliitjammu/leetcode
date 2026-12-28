class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int actual_change = 0;
        unordered_map<int,int> map;
        for(int i = 0; i < bills.size(); i++)
        {
            map[bills[i]]++;
            actual_change = bills[i] - 5;
            if(actual_change == 5)
            {
                if(!map.contains(5) or map[5] == 0)
                {
                    return false;
                }
                map[5]--;
            }
            if(actual_change == 15)
            {
                if(map[10] != 0 and map[5] != 0)
                {
                    map[10]--;
                    map[5]--;
                }
                else if(map[5] >= 3)
                {
                    map[5] -= 3;
                }
                else
                {
                    return false;
                }
            }
        }
        return true;
    }
};