class Solution {
public:
   bool ans = true;
   vector<vector<char>> sol;
    bool checkrow(int r, int c, char ch, vector<vector<char>>& board)
    {
        int i = r;
        int j = c;
        //aage
        i++;
        while(i < board.size())
        {
            if(ch == board[i][j])
            {
                return false;
            }
            i++;
        }
        i = r;
        j = c;
        i--;
        while(i >= 0)
        {
            if(ch == board[i][j])
            {
                return false;
            }
            i--;
        }
        return true;
    }

    bool checkcol(int r, int c, char ch, vector<vector<char>>& board)
    {
        int i = r;
        int j = c;
        //aage
        j++;
        while(j < board.size())
        {
            if(ch == board[i][j])
            {
                return false;
            }
           j++;
        }
        i = r;
        j = c;
        j--;
        while(j >= 0)
        {
            if(ch == board[i][j])
            {
                return false;
            }
            j--;
        }
        return true;
    }

    bool checkgrid(int row, int col, char ch,vector<vector<char>>& board)
    {
        int i = (row / 3) * 3;
        int j = (col / 3) * 3;
        for(int p = i; p <= i + 2; p++)
        {
            for(int q = j; q <= j + 2; q++)
            {
                if(board[p][q] ==  ch and p != row and q != col)
                {
                    return false;
                }
            }
        }
        return true;
    }

    void solve(vector<vector<char>>& board)
    {
        for(int i = 0; i < board.size(); i++)
        {
            for(int j = 0; j < board.size(); j++)
            {char ch = board[i][j];
                if((ch != '.' and checkcol(i,j,ch,board) and checkrow(i,j,ch,board) and checkgrid(i,j,ch,board)) or ch == '.')
                {
                    continue;
                }
                else
                {
                    ans = false;
                    return;
                }
            }
        }
    }

    void solve(int r, int c, vector<vector<char>>& board)
    {
        if(!sol.empty())
        {
            return;
        }
        if(r >= board.size())
        {
           sol = board;
           return;
        }

        if(c == board.size())
        {
            c = 0;
            r++;
            if(r >= board.size())
            {
               sol = board;
               return;
            }
        }

        if(board[r][c] == '.')
        {
            for(char ch = '1'; ch <= '9'; ch++)
            {
                if(checkcol(r,c,ch,board) and checkrow(r,c,ch,board) and checkgrid(r,c,ch,board))
                {
                    board[r][c] = ch;
                    solve(r,c + 1,board);
                    board[r][c] = '.';
                }
            }
        }
        else
        {
            solve(r,c + 1, board);
        }
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(0,0,board);
        board = sol;
        return;
    }
};