class Solution {
public:
    bool ans = true; 
    

    void uttarlai(int r, int c, vector<vector<int>>& grid, int i)
    {
        if(grid[r][c] == (grid.size() * grid.size()) - 1 and i == grid[r][c])
        {
            return;
        }
        //upleft
        if((r - 2) >= 0 and (c - 1) >= 0 and (grid[r - 2][c-1] == (i + 1)))
        {
           uttarlai(r - 2, c - 1, grid, i+ 1);
           return;
        }
        //leftup
        if((r - 1) >= 0 and (c - 2) >= 0 and (grid[r - 1][c-2] == (i + 1)))
        {
           uttarlai(r - 1, c - 2, grid, i+ 1);
           return;
        }
        //leftdown
        if((r + 1) < grid.size() and (c - 2) >= 0 and (grid[r + 1][c-2] == (i + 1)))
        {
           uttarlai(r + 1, c - 2, grid, i+ 1);
           return;
        }
        //downleft
        if((r + 2) < grid.size() and (c - 1) >= 0 and (grid[r + 2][c-1] == (i + 1)))
        {
           uttarlai(r + 2, c - 1, grid, i+ 1);
           return;
        }

        //downright
        if((r + 2) < grid.size() and (c + 1) < grid.size() and (grid[r + 2][c + 1] == (i + 1)))
        {
           uttarlai(r + 2, c + 1, grid, i+ 1);
           return;
        }

        //rightdown
        if((r + 1) < grid.size() and (c + 2) < grid.size() and (grid[r + 1][c + 2] == (i + 1)))
        {
           uttarlai(r + 1, c + 2, grid, i+ 1);
           return;
        }

        //rightup
        if((r - 1) >= 0 and (c + 2) < grid.size() and (grid[r - 1][c + 2] == (i + 1)))
        {
           uttarlai(r - 1, c + 2, grid, i+ 1);
           return;
        }

        //upright
if((r - 2) >= 0 and (c + 1) < grid.size() and (grid[r - 2][c + 1] == (i + 1)))
        {
           uttarlai(r - 2, c + 1, grid, i+ 1);
           return;
        }

        ans = false;
    }

    bool checkValidGrid(vector<vector<int>>& grid) {
        uttarlai(0,0,grid,0);
        if(grid[0][0] != 0)
        {
            return false;
        }
        return ans;
    }
};