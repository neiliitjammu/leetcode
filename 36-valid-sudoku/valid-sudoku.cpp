class Solution {
public:
    
    bool ans = true;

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

    bool isValidSudoku(vector<vector<char>>& board) {
        ans = true;
          solve(board);
        return ans;
    }
};