class Solution {
public:
    
    bool canplace(vector<string> &map, int row, int col)
    {
        //upleft
        int r = row;
        int c = col;
        while(r >= 0 and c >= 0)
        {
            if(map[r][c] == 'Q')
            {
                return false;
            }
            r--;
            c--;
        }
        //upar
        r = row;
        c = col;

        while(r >= 0)
        {
            if(map[r][c] == 'Q')
            {
                return false;
            }
            r--;
        }
        //upright
        r = row;
        c = col;
        while(r >= 0 and c < map.size())
        {
            if(map[r][c] == 'Q')
            {
                return false;
            }
            r--;
            c++;
        }
        return true;

    }
   
    void japneet(int i, vector<string> &map, vector<vector<string>> &ans)
    {
       if(i == map.size())
       {
         ans.push_back(map);
         return;
       }
       for(int j = 0; j < map.size(); j++)
       {
        if(canplace(map,i,j))
         {
           map[i][j] = 'Q';
           japneet(i + 1, map, ans);
           map[i][j] = '.';
         }
       }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> map(n,string(n,'.'));
        vector<vector<string>> ans;
        japneet(0, map, ans);
        return ans;
    }
};