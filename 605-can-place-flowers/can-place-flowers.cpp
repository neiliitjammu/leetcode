class Solution {
public:
    bool canPlaceFlowers(vector<int>& flower, int n) {
        int i = 0;
        if(flower.size() == 1)
        {
            if(n > 1)
            {
                return false;
            }
            else if(n == 1)
            {
                if(flower[0])
                {
                    return false;
                }
                return true;
            }
            return true;
        }
        while(i < flower.size() and n >= 0)
        {
            if(i == 0 and flower[i+1] != 0)
            {
                i += 2;
            }
            else if(i == 0 and flower[i+1] == 0 and flower[i] == 0)
            {
                flower[i] = 1;
                i += 2;
                n--;
            }
            else if(i == 0 and flower[i+1] == 0 and flower[i] != 0)
            {
                i += 2;
            }
            else if((i == flower.size() - 1) and flower[i-1] != 0)
            {
                break;
            }
            else if((i == flower.size() - 1) and flower[i-1] == 0 and flower[i] == 0)
            {
                n--;
                flower[i] = 1;
                break;
            }
            else if((i == flower.size() - 1) and flower[i-1] == 0 and flower[i] == 1)
            {
                break;
            }
            else
            {
                if(flower[i-1] == 0 and flower[i] == 0 and flower[i+1] == 0)
                {
                    flower[i] = 1;
                    i += 2;
                    n--;
                }
                else
                {
                    i++;
                }
            }
        }
        if(n > 0)
        return false;

        return true;
    }
};