class Solution {
public:
   bool sol = false;
  

       bool checkrow(int r, int c, char ct, vector<vector<char>>& board)
       {
        int i = r;
          i--;
           while(i >= 0)
           {
             if(board[i][c] == ct)
             { 
                  return false;
             }
             i--;
           } 
           i = r;
          i++;
           while(i < board.size())
           {
             if(board[i][c] == ct)
             { 
                  return false;
             }
             i++;
           } 
           return true;
       }

       bool checkcol(int r, int c, char ct, vector<vector<char>>& board)
       {
        int j = c;
          j--;
           while(j >= 0)
           {
             if(board[r][j] == ct)
             { 
                  return false;
             }
             j--;
           } 
           j = c;
          j++;
           while(j < board.size())
           {
             if(board[r][j] == ct)
             { 
                  return false;
             }
             j++;
           } 
           return true;
       }

       bool checkbox(int r, int c, char ct, vector<vector<char>>& board)
       {
         int i = (r/3) * 3;
         int j = (c/3) * 3;
         for(int p = i; p <= i + 2; p++)
         {
            for(int q = j; q <= j + 2; q++)
            {
                if(board[p][q] == ct and p != r and q != c)
                {
                    return false;
                }
            }
         }
         return true;
       }

   vector<vector<char>> jawab;
    void solve(int row, int col, vector<vector<char>>& board)
    {
        
         if(row == board.size() and !sol)
         {
            jawab = board;
            sol = true;
            return;
         }
         if(col == board.size())
         {
            col = 0;
            row++;
            if(row == board.size())
            {
            jawab = board;

                return;
            }
         }
         int i = row;
         int j = col;
         int r = row;
         int c = col;
         if(board[r][c] == '.')
         {
            for(char ch = '1'; ch <= '9'; ch++)
            {
                if(checkrow(i,j, ch,board) and checkcol(i,j,ch,board) and checkbox(i,j,ch,board))
                {
                    board[r][c] = ch;
                    solve(row, col + 1, board);
                    board[r][c] = '.';
                }
            }
         }
         else
         solve(row, col + 1, board);
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(0, 0, board);
        board = jawab;
        return;
    }
};