class Solution {
public:
    string predictPartyVictory(string senate) {
        int R = 0;
        int D = 0;
        int deadR = 0;
        int deadD = 0;
        int totalR = 0;
        int totalD = 0;
        for(int i = 0; i < senate.size(); i++)
        {
          if(senate[i] == 'R')
          {
            totalR++;
          }
          else
          {
            totalD++;
          }
        }
        queue<char> q;
        for(int i = 0; i < senate.size(); i++)
        {
          q.push(senate[i]);  
        }
        int n = q.size();
        while(deadR != totalR and deadD != totalD)
        {
            if(q.front() == 'R')
            {
                if(R > 0)
                {
                    R--;
                    deadR++;
                    q.pop();
                }
                else
                {
                    D++;
                    q.push(q.front());
                q.pop();
                }
                
            }
            else
            {
                if(D > 0)
                {
                    D--;
                    deadD++;
                    q.pop();
                }
                else
                {
                    R++;
                    q.push(q.front());
                q.pop();
                }
                
            }
        }
        if(q.front() == 'D')
        {
            return "Dire";
        }
        else
        {
             return "Radiant";
        }
    }
};