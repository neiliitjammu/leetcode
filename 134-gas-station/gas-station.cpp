class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int i = 0;
        int tel = 0;
       
        int n = gas.size();
        while(i < gas.size())
        {
            //loop for each ele
            
             int j = i;
             tel += gas[i];
             tel -= cost[i];
            
             if(tel < 0)
                  {
                    i = j + 1;
                    tel = 0;
                    continue;
                  }
                   j = (j + 1) % n;
             
             while(j != i)
             {
                  
                  tel += gas[j];
                   tel -= cost[j];
                   if(tel < 0)
                  {
                    break;
                  }
                   j = (j + 1) % n;
             }
             if(j == i)
             {
                return i;
             }
             else
             { 
                if(j < i)
                {
                    return -1;
                }
                else
                {
                    i = j + 1;
                    tel = 0;
                }
             }
        }
        return -1;
    }
};